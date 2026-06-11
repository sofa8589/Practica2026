#pragma once

#include "PasswordForm.h"
#include "AdminForm.h"
#include "UserForm.h"
#include "GameForm.h"

namespace ExportGoods {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ MainForm
	/// </summary>
	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ buttonAdmin;
	private: System::Windows::Forms::Button^ buttonUser;
	private: System::Windows::Forms::Button^ buttonGame;

	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MainForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->buttonAdmin = (gcnew System::Windows::Forms::Button());
			this->buttonUser = (gcnew System::Windows::Forms::Button());
			this->buttonGame = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::SystemColors::ControlDarkDark;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(368, 29);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(253, 32);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Ёкспорт товаров";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::SystemColors::ControlDarkDark;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(321, 82);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(366, 20);
			this->label2->TabIndex = 1;
			this->label2->Text = L"ƒл€ дальнейшей работы выберите режим";
			// 
			// buttonAdmin
			// 
			this->buttonAdmin->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonAdmin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonAdmin->ImageAlign = System::Drawing::ContentAlignment::TopLeft;
			this->buttonAdmin->Location = System::Drawing::Point(384, 120);
			this->buttonAdmin->Name = L"buttonAdmin";
			this->buttonAdmin->Size = System::Drawing::Size(237, 53);
			this->buttonAdmin->TabIndex = 2;
			this->buttonAdmin->Text = L"јдминистратор";
			this->buttonAdmin->UseVisualStyleBackColor = false;
			this->buttonAdmin->Click += gcnew System::EventHandler(this, &MainForm::buttonAdmin_Click);
			// 
			// buttonUser
			// 
			this->buttonUser->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonUser->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonUser->Location = System::Drawing::Point(384, 196);
			this->buttonUser->Name = L"buttonUser";
			this->buttonUser->Size = System::Drawing::Size(237, 53);
			this->buttonUser->TabIndex = 3;
			this->buttonUser->Text = L"ѕользователь";
			this->buttonUser->UseVisualStyleBackColor = false;
			this->buttonUser->Click += gcnew System::EventHandler(this, &MainForm::buttonUser_Click);
			// 
			// buttonGame
			// 
			this->buttonGame->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonGame->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonGame->Location = System::Drawing::Point(384, 278);
			this->buttonGame->Name = L"buttonGame";
			this->buttonGame->Size = System::Drawing::Size(237, 52);
			this->buttonGame->TabIndex = 4;
			this->buttonGame->Text = L"»гра";
			this->buttonGame->UseVisualStyleBackColor = false;
			this->buttonGame->Click += gcnew System::EventHandler(this, &MainForm::buttonGame_Click);
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(950, 423);
			this->Controls->Add(this->buttonGame);
			this->Controls->Add(this->buttonUser);
			this->Controls->Add(this->buttonAdmin);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->ForeColor = System::Drawing::SystemColors::ControlLightLight;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"MainForm";
			this->Text = L"MainForm";
			this->Load += gcnew System::EventHandler(this, &MainForm::MainForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void buttonAdmin_Click(System::Object^ sender, System::EventArgs^ e) {
	PasswordForm^ pf = gcnew PasswordForm();
	if (pf->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		AdminForm^ af = gcnew AdminForm();
		af->ShowDialog();
	}
}
private: System::Void buttonUser_Click(System::Object^ sender, System::EventArgs^ e) {
	UserForm^ uf = gcnew UserForm();
	uf->ShowDialog();
}
private: System::Void buttonGame_Click(System::Object^ sender, System::EventArgs^ e) {
	GameForm^ game = gcnew GameForm();
	game->ShowDialog();
}
private: System::Void MainForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
