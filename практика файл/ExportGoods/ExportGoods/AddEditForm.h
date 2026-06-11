#pragma once
using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;

namespace ExportGoods {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для AddEditForm
	/// </summary>
	public ref class AddEditForm : public System::Windows::Forms::Form
	{
	public:
		bool IsOK;
		String^ Country;
		String^ Manufacturer;
		String^ Name;
		String^ Date;
		TextBox^ textBox4;
		Button^ buttonCancel;
		Button^ buttonOK;
		int Quantity;
		System::Windows::Forms::TextBox^ txtCountry;
		System::Windows::Forms::TextBox^ txtManufacturer;
		System::Windows::Forms::TextBox^ txtName;
		System::Windows::Forms::TextBox^ txtQuantity;

		

		AddEditForm(void)
		{
			InitializeComponent();   
			IsOK = false;
			buttonOK->Click += gcnew EventHandler(this, &AddEditForm::buttonOK_Click);
			buttonCancel->Click += gcnew EventHandler(this, &AddEditForm::buttonCancel_Click);
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~AddEditForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	
	

	private:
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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(AddEditForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtCountry = (gcnew System::Windows::Forms::TextBox());
			this->txtManufacturer = (gcnew System::Windows::Forms::TextBox());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->txtQuantity = (gcnew System::Windows::Forms::TextBox());
			this->buttonOK = (gcnew System::Windows::Forms::Button());
			this->buttonCancel = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::SystemColors::Control;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(243, 80);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(71, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Страна";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(243, 136);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(143, 20);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Производитель";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(243, 192);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(156, 20);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Название товара";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(243, 256);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(240, 20);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Дата поставки (дд.мм.гггг)";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(243, 321);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(109, 20);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Количество";
			// 
			// txtCountry
			// 
			this->txtCountry->Location = System::Drawing::Point(520, 80);
			this->txtCountry->Multiline = true;
			this->txtCountry->Name = L"txtCountry";
			this->txtCountry->Size = System::Drawing::Size(281, 35);
			this->txtCountry->TabIndex = 5;
			// 
			// txtManufacturer
			// 
			this->txtManufacturer->Location = System::Drawing::Point(520, 136);
			this->txtManufacturer->Multiline = true;
			this->txtManufacturer->Name = L"txtManufacturer";
			this->txtManufacturer->Size = System::Drawing::Size(281, 35);
			this->txtManufacturer->TabIndex = 6;
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(520, 194);
			this->txtName->Multiline = true;
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(281, 35);
			this->txtName->TabIndex = 7;
			this->txtName->TextChanged += gcnew System::EventHandler(this, &AddEditForm::txtName_TextChanged);
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(520, 256);
			this->textBox4->Multiline = true;
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(140, 35);
			this->textBox4->TabIndex = 8;
			// 
			// txtQuantity
			// 
			this->txtQuantity->Location = System::Drawing::Point(520, 321);
			this->txtQuantity->Multiline = true;
			this->txtQuantity->Name = L"txtQuantity";
			this->txtQuantity->Size = System::Drawing::Size(140, 37);
			this->txtQuantity->TabIndex = 9;
			// 
			// buttonOK
			// 
			this->buttonOK->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonOK->Location = System::Drawing::Point(607, 397);
			this->buttonOK->Name = L"buttonOK";
			this->buttonOK->Size = System::Drawing::Size(94, 36);
			this->buttonOK->TabIndex = 10;
			this->buttonOK->Text = L"OK";
			this->buttonOK->UseVisualStyleBackColor = false;
			this->buttonOK->Click += gcnew System::EventHandler(this, &AddEditForm::buttonOK_Click);
			// 
			// buttonCancel
			// 
			this->buttonCancel->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonCancel->Location = System::Drawing::Point(707, 397);
			this->buttonCancel->Name = L"buttonCancel";
			this->buttonCancel->Size = System::Drawing::Size(94, 36);
			this->buttonCancel->TabIndex = 11;
			this->buttonCancel->Text = L"Отмена";
			this->buttonCancel->UseVisualStyleBackColor = false;
			this->buttonCancel->Click += gcnew System::EventHandler(this, &AddEditForm::buttonCancel_Click);
			// 
			// AddEditForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(946, 494);
			this->Controls->Add(this->buttonCancel);
			this->Controls->Add(this->buttonOK);
			this->Controls->Add(this->txtQuantity);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->txtManufacturer);
			this->Controls->Add(this->txtCountry);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"AddEditForm";
			this->Text = L"AddEditForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void buttonCancel_Click(System::Object^ sender, System::EventArgs^ e) {
	IsOK = false;
	this->DialogResult = System::Windows::Forms::DialogResult::Cancel;
	this->Close();
}
private: System::Void txtName_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void buttonOK_Click(System::Object^ sender, System::EventArgs^ e) {
	if (txtCountry == nullptr || txtManufacturer == nullptr || txtName == nullptr || textBox4 == nullptr || txtQuantity == nullptr)
	{
		MessageBox::Show(L"Ошибка: не все поля формы созданы!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	// Проверка поля Количество
	if (txtQuantity->Text->Trim() == L"")
	{
		MessageBox::Show(L"Поле 'Количество' не может быть пустым!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		txtQuantity->Focus();
		return;
	}

	int quantity;
	if (!Int32::TryParse(txtQuantity->Text, quantity))
	{
		MessageBox::Show(L"Поле 'Количество' должно содержать целое число!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		txtQuantity->Focus();
		return;
	}

	// Проверка поля Дата
	if (textBox4->Text->Trim() == L"")
	{
		MessageBox::Show(L"Поле 'Дата поставки' не может быть пустым!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		textBox4->Focus();
		return;
	}

	// Сохраняем данные
	Country = txtCountry->Text;
	Manufacturer = txtManufacturer->Text;
	Name = txtName->Text;
	Date = textBox4->Text;
	Quantity = quantity;
	IsOK = true;
	this->DialogResult = System::Windows::Forms::DialogResult::OK;
	this->Close();
}
};
}
