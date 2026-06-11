#pragma once

#include "GoodsTable.h"
#include "AddEditForm.h"
#include "QueryForm.h"
using namespace System;
using namespace System::Windows::Forms;

namespace ExportGoods {
	

	/// <summary>
	/// Сводка для AdminForm
	/// </summary>
	public ref class AdminForm : public System::Windows::Forms::Form
	{
	public:
		bool IsOK;
		String^ Country;
		String^ Manufacturer;
		String^ Name;
		String^ Date;
		int Quantity;

		TextBox^ txtCountry;
		TextBox^ txtManufacturer;
		TextBox^ txtName;
		TextBox^ txtDate;
		TextBox^ txtQuantity;
		Button^ buttonOK;
		Button^ buttonCancel;
		AdminForm()
		{
			InitializeComponent();
			table = gcnew GoodsTable();
			LoadTable();
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~AdminForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ buttonAdd;
	private: System::Windows::Forms::Button^ buttonDelete;
	private: System::Windows::Forms::Button^ buttonEdit;
	private: System::Windows::Forms::Button^ buttonSave;
	private: System::Windows::Forms::Button^ buttonExit;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colId;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCountry;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colManufacturer;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colQuantity;
	private:GoodsTable^ table;
	private:System::ComponentModel::Container^ components;
	protected:

	private:
		
		/// <summary>
		/// 
		/// Обязательная переменная конструктора.
		/// </summary>
		

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(AdminForm::typeid));
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->colId = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCountry = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colManufacturer = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colQuantity = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->buttonAdd = (gcnew System::Windows::Forms::Button());
			this->buttonDelete = (gcnew System::Windows::Forms::Button());
			this->buttonEdit = (gcnew System::Windows::Forms::Button());
			this->buttonSave = (gcnew System::Windows::Forms::Button());
			this->buttonExit = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->BackgroundColor = System::Drawing::SystemColors::Control;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->colId,
					this->colCountry, this->colManufacturer, this->colName, this->colDate, this->colQuantity
			});
			this->dataGridView1->GridColor = System::Drawing::SystemColors::AppWorkspace;
			this->dataGridView1->Location = System::Drawing::Point(-2, 60);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(997, 425);
			this->dataGridView1->TabIndex = 0;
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
			// buttonAdd
			// 
			this->buttonAdd->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonAdd->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonAdd->Location = System::Drawing::Point(85, 20);
			this->buttonAdd->Name = L"buttonAdd";
			this->buttonAdd->Size = System::Drawing::Size(143, 34);
			this->buttonAdd->TabIndex = 1;
			this->buttonAdd->Text = L"Добавить";
			this->buttonAdd->UseVisualStyleBackColor = false;
			this->buttonAdd->Click += gcnew System::EventHandler(this, &AdminForm::buttonAdd_Click);
			// 
			// buttonDelete
			// 
			this->buttonDelete->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonDelete->Location = System::Drawing::Point(244, 20);
			this->buttonDelete->Name = L"buttonDelete";
			this->buttonDelete->Size = System::Drawing::Size(143, 34);
			this->buttonDelete->TabIndex = 2;
			this->buttonDelete->Text = L"Удалить";
			this->buttonDelete->UseVisualStyleBackColor = false;
			this->buttonDelete->Click += gcnew System::EventHandler(this, &AdminForm::buttonDelete_Click);
			// 
			// buttonEdit
			// 
			this->buttonEdit->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonEdit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonEdit->Location = System::Drawing::Point(406, 20);
			this->buttonEdit->Name = L"buttonEdit";
			this->buttonEdit->Size = System::Drawing::Size(143, 34);
			this->buttonEdit->TabIndex = 3;
			this->buttonEdit->Text = L"Редактировать";
			this->buttonEdit->UseVisualStyleBackColor = false;
			this->buttonEdit->Click += gcnew System::EventHandler(this, &AdminForm::buttonEdit_Click);
			// 
			// buttonSave
			// 
			this->buttonSave->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonSave->Location = System::Drawing::Point(565, 20);
			this->buttonSave->Name = L"buttonSave";
			this->buttonSave->Size = System::Drawing::Size(143, 34);
			this->buttonSave->TabIndex = 4;
			this->buttonSave->Text = L"Сохранить";
			this->buttonSave->UseVisualStyleBackColor = false;
			this->buttonSave->Click += gcnew System::EventHandler(this, &AdminForm::buttonSave_Click);
			// 
			// buttonExit
			// 
			this->buttonExit->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonExit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonExit->Location = System::Drawing::Point(730, 20);
			this->buttonExit->Name = L"buttonExit";
			this->buttonExit->Size = System::Drawing::Size(143, 34);
			this->buttonExit->TabIndex = 5;
			this->buttonExit->Text = L"Выход";
			this->buttonExit->UseVisualStyleBackColor = false;
			this->buttonExit->Click += gcnew System::EventHandler(this, &AdminForm::buttonExit_Click);
			// 
			// AdminForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(998, 493);
			this->Controls->Add(this->buttonExit);
			this->Controls->Add(this->buttonSave);
			this->Controls->Add(this->buttonEdit);
			this->Controls->Add(this->buttonDelete);
			this->Controls->Add(this->buttonAdd);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"AdminForm";
			this->Text = L"AdminForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}


#pragma endregion
private: System::Void buttonExit_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void buttonAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	AddEditForm^ addForm = gcnew AddEditForm();
	if (addForm->ShowDialog() == System::Windows::Forms::DialogResult::OK && addForm->IsOK)
	{
		table->Add(addForm->Country, addForm->Manufacturer, addForm->Name, addForm->Date, addForm->Quantity);
		LoadTable();
		MessageBox::Show(L"Запись добавлена!");
	}
}
private: System::Void buttonDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dataGridView1->SelectedRows->Count > 0)
	{
		int id = Int32::Parse(dataGridView1->SelectedRows[0]->Cells[0]->Value->ToString());

		// Запрос подтверждения
		System::Windows::Forms::DialogResult result = MessageBox::Show(L"Вы действительно хотите удалить запись №" + id + L"?", L"Подтверждение удаления", MessageBoxButtons::YesNo, MessageBoxIcon::Question);

		if (result == System::Windows::Forms::DialogResult::Yes)
		{
			table->Delete(id);
			LoadTable();
			MessageBox::Show(L"Запись удалена!", L"Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	}
	else
	{
		MessageBox::Show(L"Пожалуйста, выберите строку для удаления!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
	}
}
private: System::Void buttonEdit_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dataGridView1->SelectedRows->Count > 0)
	{
		int id = Int32::Parse(dataGridView1->SelectedRows[0]->Cells[0]->Value->ToString());
		GoodsItem^ item = table->FindById(id);

		if (item != nullptr)
		{
			// Создаём форму редактирования
			AddEditForm^ editForm = gcnew AddEditForm();
			editForm->Text = L"Редактирование записи";
			editForm->buttonOK->Text = L"Изменить";

			// Заполняем поля текущими данными
			editForm->txtCountry->Text = item->Country;
			editForm->txtManufacturer->Text = item->Manufacturer;
			editForm->txtName->Text = item->Name;
			editForm->textBox4->Text = item->Date;
			editForm->txtQuantity->Text = item->Quantity.ToString();

			// Показываем форму и проверяем результат
			if (editForm->ShowDialog() == System::Windows::Forms::DialogResult::OK && editForm->IsOK)
			{
				table->Update(id, editForm->Country, editForm->Manufacturer,
					editForm->Name, editForm->Date, editForm->Quantity);
				LoadTable();
				MessageBox::Show(L"Запись изменена!", L"Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
		}
	}
	else
	{
		MessageBox::Show(L"Пожалуйста, выберите строку для редактирования!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
	}
}

private: System::Void buttonSave_Click(System::Object^ sender, System::EventArgs^ e) {
	table->SaveToFile();
	MessageBox::Show(L"Данные сохранены!");
}
	   void LoadTable()
	   {
		   dataGridView1->Rows->Clear();
		   for each (GoodsItem ^ item in table->GetAll())
		   {
			   dataGridView1->Rows->Add(item->Id, item->Country, item->Manufacturer, item->Name, item->Date, item->Quantity);
		   }

	   }
};
}


