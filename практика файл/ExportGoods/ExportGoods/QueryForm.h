#pragma once
#include "GoodsTable.h"
using namespace System::Collections::Generic;

namespace ExportGoods {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для QueryForm
	/// </summary>
	public ref class QueryForm : public System::Windows::Forms::Form
	{
	public:
		QueryForm(GoodsTable^ tbl, DataGridView^ dgv)
		{
			InitializeComponent();
			table = tbl;
			targetGridView = dgv;
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~QueryForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::CheckBox^ chkCountry;
	protected:
	private: System::Windows::Forms::CheckBox^ chkManufacturer;
	private: System::Windows::Forms::CheckBox^ chkName;
	private: System::Windows::Forms::CheckBox^ chkDate;
	private: System::Windows::Forms::CheckBox^ chkQuantity;
	private: System::Windows::Forms::TextBox^ txtCountry;
	private: System::Windows::Forms::TextBox^ txtManufacturer;
	private: System::Windows::Forms::TextBox^ txtName;
	private: System::Windows::Forms::TextBox^ txtDate;
	private: System::Windows::Forms::TextBox^ txtQuantity;





	private: System::Windows::Forms::ComboBox^ cmbQuantityRule;
	private: System::Windows::Forms::Button^ buttonSearch;
	private: System::Windows::Forms::Button^ buttonReset;
	private: System::Windows::Forms::Button^ buttonClose;

	private:
		DataGridView^ dataGridViewResult;
		GoodsTable^ table;
		DataGridView^ targetGridView;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colId;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCountry;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colManufacturer;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colQuantity;
	private: System::Windows::Forms::Label^ labelResultCount;
		   /// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(QueryForm::typeid));
			this->chkCountry = (gcnew System::Windows::Forms::CheckBox());
			this->chkManufacturer = (gcnew System::Windows::Forms::CheckBox());
			this->chkName = (gcnew System::Windows::Forms::CheckBox());
			this->chkDate = (gcnew System::Windows::Forms::CheckBox());
			this->chkQuantity = (gcnew System::Windows::Forms::CheckBox());
			this->txtCountry = (gcnew System::Windows::Forms::TextBox());
			this->txtManufacturer = (gcnew System::Windows::Forms::TextBox());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->txtDate = (gcnew System::Windows::Forms::TextBox());
			this->txtQuantity = (gcnew System::Windows::Forms::TextBox());
			this->cmbQuantityRule = (gcnew System::Windows::Forms::ComboBox());
			this->buttonSearch = (gcnew System::Windows::Forms::Button());
			this->buttonReset = (gcnew System::Windows::Forms::Button());
			this->buttonClose = (gcnew System::Windows::Forms::Button());
			this->dataGridViewResult = (gcnew System::Windows::Forms::DataGridView());
			this->colId = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCountry = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colManufacturer = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colQuantity = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->labelResultCount = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridViewResult))->BeginInit();
			this->SuspendLayout();
			// 
			// chkCountry
			// 
			this->chkCountry->AutoSize = true;
			this->chkCountry->Location = System::Drawing::Point(230, 49);
			this->chkCountry->Name = L"chkCountry";
			this->chkCountry->Size = System::Drawing::Size(78, 21);
			this->chkCountry->TabIndex = 0;
			this->chkCountry->Text = L"Страна";
			this->chkCountry->UseVisualStyleBackColor = true;
			this->chkCountry->CheckedChanged += gcnew System::EventHandler(this, &QueryForm::chkCountry_CheckedChanged);
			// 
			// chkManufacturer
			// 
			this->chkManufacturer->AutoSize = true;
			this->chkManufacturer->Location = System::Drawing::Point(230, 86);
			this->chkManufacturer->Name = L"chkManufacturer";
			this->chkManufacturer->Size = System::Drawing::Size(132, 21);
			this->chkManufacturer->TabIndex = 1;
			this->chkManufacturer->Text = L"Производитель";
			this->chkManufacturer->UseVisualStyleBackColor = true;
			this->chkManufacturer->CheckedChanged += gcnew System::EventHandler(this, &QueryForm::chkCountry_CheckedChanged);
			// 
			// chkName
			// 
			this->chkName->AutoSize = true;
			this->chkName->Location = System::Drawing::Point(230, 127);
			this->chkName->Name = L"chkName";
			this->chkName->Size = System::Drawing::Size(144, 21);
			this->chkName->TabIndex = 2;
			this->chkName->Text = L"Название товара";
			this->chkName->UseVisualStyleBackColor = true;
			this->chkName->CheckedChanged += gcnew System::EventHandler(this, &QueryForm::chkCountry_CheckedChanged);
			// 
			// chkDate
			// 
			this->chkDate->AutoSize = true;
			this->chkDate->Location = System::Drawing::Point(230, 170);
			this->chkDate->Name = L"chkDate";
			this->chkDate->Size = System::Drawing::Size(128, 21);
			this->chkDate->TabIndex = 3;
			this->chkDate->Text = L"Дата поставки";
			this->chkDate->UseVisualStyleBackColor = true;
			this->chkDate->CheckedChanged += gcnew System::EventHandler(this, &QueryForm::chkCountry_CheckedChanged);
			// 
			// chkQuantity
			// 
			this->chkQuantity->AutoSize = true;
			this->chkQuantity->Location = System::Drawing::Point(230, 213);
			this->chkQuantity->Name = L"chkQuantity";
			this->chkQuantity->Size = System::Drawing::Size(108, 21);
			this->chkQuantity->TabIndex = 4;
			this->chkQuantity->Text = L"Количество";
			this->chkQuantity->UseVisualStyleBackColor = true;
			this->chkQuantity->CheckedChanged += gcnew System::EventHandler(this, &QueryForm::chkCountry_CheckedChanged);
			// 
			// txtCountry
			// 
			this->txtCountry->Location = System::Drawing::Point(105, 47);
			this->txtCountry->Name = L"txtCountry";
			this->txtCountry->Size = System::Drawing::Size(100, 22);
			this->txtCountry->TabIndex = 5;
			// 
			// txtManufacturer
			// 
			this->txtManufacturer->Location = System::Drawing::Point(105, 84);
			this->txtManufacturer->Name = L"txtManufacturer";
			this->txtManufacturer->Size = System::Drawing::Size(100, 22);
			this->txtManufacturer->TabIndex = 6;
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(105, 125);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(100, 22);
			this->txtName->TabIndex = 7;
			// 
			// txtDate
			// 
			this->txtDate->Location = System::Drawing::Point(105, 168);
			this->txtDate->Name = L"txtDate";
			this->txtDate->Size = System::Drawing::Size(100, 22);
			this->txtDate->TabIndex = 8;
			// 
			// txtQuantity
			// 
			this->txtQuantity->Location = System::Drawing::Point(105, 211);
			this->txtQuantity->Name = L"txtQuantity";
			this->txtQuantity->Size = System::Drawing::Size(100, 22);
			this->txtQuantity->TabIndex = 9;
			// 
			// cmbQuantityRule
			// 
			this->cmbQuantityRule->FormattingEnabled = true;
			this->cmbQuantityRule->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"<=", L"==", L">=" });
			this->cmbQuantityRule->Location = System::Drawing::Point(388, 213);
			this->cmbQuantityRule->Name = L"cmbQuantityRule";
			this->cmbQuantityRule->Size = System::Drawing::Size(121, 24);
			this->cmbQuantityRule->TabIndex = 10;
			// 
			// buttonSearch
			// 
			this->buttonSearch->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonSearch->Location = System::Drawing::Point(850, 203);
			this->buttonSearch->Name = L"buttonSearch";
			this->buttonSearch->Size = System::Drawing::Size(136, 47);
			this->buttonSearch->TabIndex = 11;
			this->buttonSearch->Text = L"Поиск";
			this->buttonSearch->UseVisualStyleBackColor = false;
			this->buttonSearch->Click += gcnew System::EventHandler(this, &QueryForm::buttonSearch_Click);
			// 
			// buttonReset
			// 
			this->buttonReset->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonReset->Location = System::Drawing::Point(762, 12);
			this->buttonReset->Name = L"buttonReset";
			this->buttonReset->Size = System::Drawing::Size(136, 44);
			this->buttonReset->TabIndex = 12;
			this->buttonReset->Text = L"Сброс";
			this->buttonReset->UseVisualStyleBackColor = false;
			this->buttonReset->Click += gcnew System::EventHandler(this, &QueryForm::buttonReset_Click);
			// 
			// buttonClose
			// 
			this->buttonClose->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonClose->Location = System::Drawing::Point(904, 12);
			this->buttonClose->Name = L"buttonClose";
			this->buttonClose->Size = System::Drawing::Size(136, 44);
			this->buttonClose->TabIndex = 13;
			this->buttonClose->Text = L"Закрыть";
			this->buttonClose->UseVisualStyleBackColor = false;
			this->buttonClose->Click += gcnew System::EventHandler(this, &QueryForm::buttonClose_Click);
			// 
			// dataGridViewResult
			// 
			this->dataGridViewResult->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridViewResult->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->colId,
					this->colCountry, this->colManufacturer, this->colName, this->colDate, this->colQuantity
			});
			this->dataGridViewResult->Location = System::Drawing::Point(69, 273);
			this->dataGridViewResult->Name = L"dataGridViewResult";
			this->dataGridViewResult->RowHeadersWidth = 51;
			this->dataGridViewResult->RowTemplate->Height = 24;
			this->dataGridViewResult->Size = System::Drawing::Size(917, 173);
			this->dataGridViewResult->TabIndex = 14;
			// 
			// colId
			// 
			this->colId->HeaderText = L"№";
			this->colId->MinimumWidth = 6;
			this->colId->Name = L"colId";
			this->colId->Width = 125;
			// 
			// colCountry
			// 
			this->colCountry->HeaderText = L"Страна";
			this->colCountry->MinimumWidth = 6;
			this->colCountry->Name = L"colCountry";
			this->colCountry->Width = 125;
			// 
			// colManufacturer
			// 
			this->colManufacturer->HeaderText = L"Производитель";
			this->colManufacturer->MinimumWidth = 6;
			this->colManufacturer->Name = L"colManufacturer";
			this->colManufacturer->Width = 125;
			// 
			// colName
			// 
			this->colName->HeaderText = L"Название товара";
			this->colName->MinimumWidth = 6;
			this->colName->Name = L"colName";
			this->colName->Width = 125;
			// 
			// colDate
			// 
			this->colDate->HeaderText = L"Дата поставки";
			this->colDate->MinimumWidth = 6;
			this->colDate->Name = L"colDate";
			this->colDate->Width = 125;
			// 
			// colQuantity
			// 
			this->colQuantity->HeaderText = L"Количество";
			this->colQuantity->MinimumWidth = 6;
			this->colQuantity->Name = L"colQuantity";
			this->colQuantity->Width = 125;
			// 
			// labelResultCount
			// 
			this->labelResultCount->AutoSize = true;
			this->labelResultCount->Location = System::Drawing::Point(846, 253);
			this->labelResultCount->Name = L"labelResultCount";
			this->labelResultCount->Size = System::Drawing::Size(140, 17);
			this->labelResultCount->TabIndex = 15;
			this->labelResultCount->Text = L"Найдено записей: 0";
			// 
			// QueryForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1052, 468);
			this->Controls->Add(this->labelResultCount);
			this->Controls->Add(this->dataGridViewResult);
			this->Controls->Add(this->buttonClose);
			this->Controls->Add(this->buttonReset);
			this->Controls->Add(this->buttonSearch);
			this->Controls->Add(this->cmbQuantityRule);
			this->Controls->Add(this->txtQuantity);
			this->Controls->Add(this->txtDate);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->txtManufacturer);
			this->Controls->Add(this->txtCountry);
			this->Controls->Add(this->chkQuantity);
			this->Controls->Add(this->chkDate);
			this->Controls->Add(this->chkName);
			this->Controls->Add(this->chkManufacturer);
			this->Controls->Add(this->chkCountry);
			this->Name = L"QueryForm";
			this->Text = L"QueryForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridViewResult))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void buttonSearch_Click(System::Object^ sender, System::EventArgs^ e) {
	auto results = gcnew List<GoodsItem^>();

	for each (GoodsItem ^ item in table->GetAll())
	{
		bool match = true;

		if (chkCountry->Checked && item->Country != txtCountry->Text) match = false;
		if (chkManufacturer->Checked && item->Manufacturer != txtManufacturer->Text) match = false;
		if (chkName->Checked && item->Name != txtName->Text) match = false;
		if (chkDate->Checked && item->Date != txtDate->Text) match = false;
		if (chkQuantity->Checked)
		{
			int val = Int32::Parse(txtQuantity->Text);
			String^ rule = cmbQuantityRule->SelectedItem->ToString();
			if (rule == L"<=" && item->Quantity > val) match = false;
			if (rule == L"==" && item->Quantity != val) match = false;
			if (rule == L">=" && item->Quantity < val) match = false;
		}

		if (match) results->Add(item);
	}

	// Очищаем таблицу результатов
	dataGridViewResult->Rows->Clear();

	// Заполняем таблицу результатов
	for each (GoodsItem ^ item in results)
	{
		dataGridViewResult->Rows->Add(item->Id, item->Country, item->Manufacturer, item->Name, item->Date, item->Quantity);
	}

	// Показываем количество найденных записей
	labelResultCount->Text = L"Найдено записей: " + results->Count;
}
private: System::Void buttonReset_Click(System::Object^ sender, System::EventArgs^ e) {
	chkCountry->Checked = false; txtCountry->Text = L"";
	chkManufacturer->Checked = false; txtManufacturer->Text = L"";
	chkName->Checked = false; txtName->Text = L"";
	chkDate->Checked = false; txtDate->Text = L"";
	chkQuantity->Checked = false; txtQuantity->Text = L"";
	cmbQuantityRule->SelectedIndex = 1;

	// Очищаем таблицу результатов
	dataGridViewResult->Rows->Clear();

	// Очищаем счётчик
	labelResultCount->Text = L"Найдено записей: 0";
}
private: System::Void buttonClose_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void chkCountry_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	CheckBox^ chk = safe_cast<CheckBox^>(sender);
	if (chk == chkCountry) txtCountry->Enabled = chk->Checked;
	else if (chk == chkManufacturer) txtManufacturer->Enabled = chk->Checked;
	else if (chk == chkName) txtName->Enabled = chk->Checked;
	else if (chk == chkDate) txtDate->Enabled = chk->Checked;
	else if (chk == chkQuantity) {
		cmbQuantityRule->Enabled = chk->Checked;
		txtQuantity->Enabled = chk->Checked;
	}
}

};
}
