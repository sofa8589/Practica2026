#pragma once
#include "GoodsTable.h"
#include "QueryForm.h"
namespace ExportGoods {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;


	public ref class UserForm : public System::Windows::Forms::Form
	{
	public:
		UserForm(void)
		{
			InitializeComponent(); 
			table = gcnew GoodsTable();
			LoadTable();          
		}

	protected:

		~UserForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	protected:
	private: System::Windows::Forms::Button^ buttonExit;

	private:
		
		System::ComponentModel::Container^ components;
	private: System::Windows::Forms::Button^ buttonQuery_Click;
		   GoodsTable^ table;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(UserForm::typeid));
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->buttonExit = (gcnew System::Windows::Forms::Button());
			this->buttonQuery_Click = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(2, 73);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(1046, 424);
			this->dataGridView1->TabIndex = 0;
			// 
			// buttonExit
			// 
			this->buttonExit->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonExit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonExit->Location = System::Drawing::Point(918, 12);
			this->buttonExit->Name = L"buttonExit";
			this->buttonExit->Size = System::Drawing::Size(118, 44);
			this->buttonExit->TabIndex = 1;
			this->buttonExit->Text = L"Выход";
			this->buttonExit->UseVisualStyleBackColor = false;
			this->buttonExit->Click += gcnew System::EventHandler(this, &UserForm::buttonExit_Click);
			// 
			// buttonQuery_Click
			// 
			this->buttonQuery_Click->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonQuery_Click->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonQuery_Click->Location = System::Drawing::Point(12, 12);
			this->buttonQuery_Click->Name = L"buttonQuery_Click";
			this->buttonQuery_Click->Size = System::Drawing::Size(148, 44);
			this->buttonQuery_Click->TabIndex = 2;
			this->buttonQuery_Click->Text = L"Запрос";
			this->buttonQuery_Click->UseVisualStyleBackColor = false;
			this->buttonQuery_Click->Click += gcnew System::EventHandler(this, &UserForm::buttonQuery_Click_Click);
			// 
			// UserForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1048, 497);
			this->Controls->Add(this->buttonQuery_Click);
			this->Controls->Add(this->buttonExit);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"UserForm";
			this->Text = L"UserForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
		void LoadTable()
		{
			if (dataGridView1->Columns->Count == 0)
			{
				dataGridView1->ColumnCount = 6;
				dataGridView1->Columns[0]->HeaderText = L"№";
				dataGridView1->Columns[1]->HeaderText = L"Страна";
				dataGridView1->Columns[2]->HeaderText = L"Производитель";
				dataGridView1->Columns[3]->HeaderText = L"Название товара";
				dataGridView1->Columns[4]->HeaderText = L"Дата поставки";
				dataGridView1->Columns[5]->HeaderText = L"Количество";
				dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
			}
			dataGridView1->Rows->Clear();
			for each (GoodsItem ^ item in table->GetAll())
			{
				dataGridView1->Rows->Add(item->Id, item->Country, item->Manufacturer, item->Name, item->Date, item->Quantity);
			}
		}
#pragma endregion
	private: System::Void buttonExit_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void buttonQuery_Click_Click(System::Object^ sender, System::EventArgs^ e) {
		QueryForm^ qf = gcnew QueryForm(table, dataGridView1);
		qf->ShowDialog();
	}
};
	
}
