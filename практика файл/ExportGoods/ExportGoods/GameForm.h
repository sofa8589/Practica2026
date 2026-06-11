#pragma once
#include <stdlib.h>
#include <time.h>

namespace ExportGoods {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для GameForm
	/// </summary>
	public ref class GameForm : public System::Windows::Forms::Form
	{
	public:
		GameForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~GameForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ labelTitle;
	protected:
	private: System::Windows::Forms::Label^ labelPlayer;
	private: System::Windows::Forms::Label^ labelComputer;
	private: System::Windows::Forms::Label^ labelResult;
	private: System::Windows::Forms::Label^ labelScore;
	private: System::Windows::Forms::PictureBox^ pictureBoxPlayer;
	private: System::Windows::Forms::PictureBox^ pictureBoxComputer;
	private: System::Windows::Forms::Button^ buttonRock;
	private: System::Windows::Forms::Button^ buttonPaper;
	private: System::Windows::Forms::Button^ buttonScissors;
	private: System::Windows::Forms::Button^ buttonReset;
	private: System::Windows::Forms::Button^ buttonExit;

	private:
		int playerScore;
		int computerScore;
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(GameForm::typeid));
			this->labelTitle = (gcnew System::Windows::Forms::Label());
			this->labelPlayer = (gcnew System::Windows::Forms::Label());
			this->labelComputer = (gcnew System::Windows::Forms::Label());
			this->labelResult = (gcnew System::Windows::Forms::Label());
			this->labelScore = (gcnew System::Windows::Forms::Label());
			this->pictureBoxPlayer = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBoxComputer = (gcnew System::Windows::Forms::PictureBox());
			this->buttonRock = (gcnew System::Windows::Forms::Button());
			this->buttonPaper = (gcnew System::Windows::Forms::Button());
			this->buttonScissors = (gcnew System::Windows::Forms::Button());
			this->buttonReset = (gcnew System::Windows::Forms::Button());
			this->buttonExit = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxPlayer))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxComputer))->BeginInit();
			this->SuspendLayout();
			// 
			// labelTitle
			// 
			this->labelTitle->AutoSize = true;
			this->labelTitle->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->labelTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelTitle->Location = System::Drawing::Point(355, 22);
			this->labelTitle->Name = L"labelTitle";
			this->labelTitle->Size = System::Drawing::Size(432, 32);
			this->labelTitle->TabIndex = 0;
			this->labelTitle->Text = L"✊ Камень-Ножницы-Бумага ✌";
			// 
			// labelPlayer
			// 
			this->labelPlayer->AutoSize = true;
			this->labelPlayer->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->labelPlayer->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelPlayer->Location = System::Drawing::Point(49, 86);
			this->labelPlayer->Name = L"labelPlayer";
			this->labelPlayer->Size = System::Drawing::Size(38, 20);
			this->labelPlayer->TabIndex = 1;
			this->labelPlayer->Text = L"Вы:";
			// 
			// labelComputer
			// 
			this->labelComputer->AutoSize = true;
			this->labelComputer->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->labelComputer->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelComputer->Location = System::Drawing::Point(920, 86);
			this->labelComputer->Name = L"labelComputer";
			this->labelComputer->Size = System::Drawing::Size(110, 20);
			this->labelComputer->TabIndex = 2;
			this->labelComputer->Text = L"Компьютер:";
			// 
			// labelResult
			// 
			this->labelResult->AutoSize = true;
			this->labelResult->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->labelResult->Location = System::Drawing::Point(254, 240);
			this->labelResult->Name = L"labelResult";
			this->labelResult->Size = System::Drawing::Size(278, 17);
			this->labelResult->TabIndex = 3;
			this->labelResult->Text = L"Выберите: Камень, Ножницы или Бумага";
			// 
			// labelScore
			// 
			this->labelScore->AutoSize = true;
			this->labelScore->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->labelScore->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelScore->Location = System::Drawing::Point(426, 145);
			this->labelScore->Name = L"labelScore";
			this->labelScore->Size = System::Drawing::Size(254, 25);
			this->labelScore->TabIndex = 4;
			this->labelScore->Text = L"Счёт: Вы 0 : 0 Компьютер";
			// 
			// pictureBoxPlayer
			// 
			this->pictureBoxPlayer->BackColor = System::Drawing::Color::White;
			this->pictureBoxPlayer->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pictureBoxPlayer->Location = System::Drawing::Point(53, 109);
			this->pictureBoxPlayer->Name = L"pictureBoxPlayer";
			this->pictureBoxPlayer->Size = System::Drawing::Size(139, 96);
			this->pictureBoxPlayer->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBoxPlayer->TabIndex = 5;
			this->pictureBoxPlayer->TabStop = false;
			// 
			// pictureBoxComputer
			// 
			this->pictureBoxComputer->BackColor = System::Drawing::Color::White;
			this->pictureBoxComputer->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pictureBoxComputer->Location = System::Drawing::Point(924, 109);
			this->pictureBoxComputer->Name = L"pictureBoxComputer";
			this->pictureBoxComputer->Size = System::Drawing::Size(139, 96);
			this->pictureBoxComputer->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBoxComputer->TabIndex = 6;
			this->pictureBoxComputer->TabStop = false;
			// 
			// buttonRock
			// 
			this->buttonRock->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonRock->Location = System::Drawing::Point(257, 292);
			this->buttonRock->Name = L"buttonRock";
			this->buttonRock->Size = System::Drawing::Size(171, 62);
			this->buttonRock->TabIndex = 7;
			this->buttonRock->Text = L"✊ Камень";
			this->buttonRock->UseVisualStyleBackColor = true;
			this->buttonRock->Click += gcnew System::EventHandler(this, &GameForm::buttonRock_Click);
			// 
			// buttonPaper
			// 
			this->buttonPaper->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonPaper->Location = System::Drawing::Point(712, 292);
			this->buttonPaper->Name = L"buttonPaper";
			this->buttonPaper->Size = System::Drawing::Size(171, 62);
			this->buttonPaper->TabIndex = 8;
			this->buttonPaper->Text = L"✋ Бумага";
			this->buttonPaper->UseVisualStyleBackColor = true;
			this->buttonPaper->Click += gcnew System::EventHandler(this, &GameForm::buttonPaper_Click);
			// 
			// buttonScissors
			// 
			this->buttonScissors->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->buttonScissors->Location = System::Drawing::Point(489, 292);
			this->buttonScissors->Name = L"buttonScissors";
			this->buttonScissors->Size = System::Drawing::Size(171, 62);
			this->buttonScissors->TabIndex = 9;
			this->buttonScissors->Text = L"✌ Ножницы";
			this->buttonScissors->UseVisualStyleBackColor = true;
			this->buttonScissors->Click += gcnew System::EventHandler(this, &GameForm::buttonScissors_Click);
			// 
			// buttonReset
			// 
			this->buttonReset->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonReset->Location = System::Drawing::Point(860, 12);
			this->buttonReset->Name = L"buttonReset";
			this->buttonReset->Size = System::Drawing::Size(120, 33);
			this->buttonReset->TabIndex = 10;
			this->buttonReset->Text = L"Сброс счёта";
			this->buttonReset->UseVisualStyleBackColor = false;
			this->buttonReset->Click += gcnew System::EventHandler(this, &GameForm::buttonReset_Click);
			// 
			// buttonExit
			// 
			this->buttonExit->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->buttonExit->Location = System::Drawing::Point(986, 12);
			this->buttonExit->Name = L"buttonExit";
			this->buttonExit->Size = System::Drawing::Size(97, 32);
			this->buttonExit->TabIndex = 11;
			this->buttonExit->Text = L"Выход";
			this->buttonExit->UseVisualStyleBackColor = false;
			this->buttonExit->Click += gcnew System::EventHandler(this, &GameForm::buttonExit_Click);
			// 
			// GameForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1115, 438);
			this->Controls->Add(this->buttonExit);
			this->Controls->Add(this->buttonReset);
			this->Controls->Add(this->buttonScissors);
			this->Controls->Add(this->buttonPaper);
			this->Controls->Add(this->buttonRock);
			this->Controls->Add(this->pictureBoxComputer);
			this->Controls->Add(this->pictureBoxPlayer);
			this->Controls->Add(this->labelScore);
			this->Controls->Add(this->labelResult);
			this->Controls->Add(this->labelComputer);
			this->Controls->Add(this->labelPlayer);
			this->Controls->Add(this->labelTitle);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"GameForm";
			this->Text = L"GameForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxPlayer))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxComputer))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
		void Play(int playerChoice)
		{
			int computerChoice = rand() % 3;
			array<String^>^ choices = { L"Камень", L"Бумага", L"Ножницы" };

			String^ result = L"";

			if (playerChoice == computerChoice)
			{
				result = L"🤝 Ничья! 🤝";
			}
			else if ((playerChoice == 0 && computerChoice == 2) ||
				(playerChoice == 1 && computerChoice == 0) ||
				(playerChoice == 2 && computerChoice == 1))
			{
				result = L"🎉 Вы выиграли! 🎉";
				playerScore++;
			}
			else
			{
				result = L"💻 Компьютер выиграл! 💻";
				computerScore++;
			}

			labelResult->Text = L"Вы: " + choices[playerChoice] + L" | Компьютер: " + choices[computerChoice] + L"\n" + result;
			labelScore->Text = L"Счёт: Вы " + playerScore + L" : " + computerScore + L" Компьютер";
			SetPicture(playerChoice, computerChoice);
		}
#pragma endregion
private: System::Void buttonRock_Click(System::Object^ sender, System::EventArgs^ e) {
	Play(0);
}
private: System::Void buttonScissors_Click(System::Object^ sender, System::EventArgs^ e) {
	Play(2);
}
private: System::Void buttonPaper_Click(System::Object^ sender, System::EventArgs^ e) {
	Play(1);
}
private: System::Void buttonReset_Click(System::Object^ sender, System::EventArgs^ e) {
	playerScore = 0;
	computerScore = 0;
	labelScore->Text = L"Счёт: Вы 0 : 0 Компьютер";
	labelResult->Text = L"Счёт сброшен! Начинайте игру";
}
	   void SetPicture(int playerChoice, int computerChoice)
	   {
		   String^ path = L"C:\\Users\\User\\Desktop\\Images\\";

		   // Картинка для игрока
		   if (playerChoice == 0)
			   pictureBoxPlayer->Image = Drawing::Image::FromFile(path + L"rock.png");
		   else if (playerChoice == 1)
			   pictureBoxPlayer->Image = Drawing::Image::FromFile(path + L"paper.png");
		   else if (playerChoice == 2)
			   pictureBoxPlayer->Image = Drawing::Image::FromFile(path + L"scissors.png");

		   // Картинка для компьютера
		   if (computerChoice == 0)
			   pictureBoxComputer->Image = Drawing::Image::FromFile(path + L"rock.png");
		   else if (computerChoice == 1)
			   pictureBoxComputer->Image = Drawing::Image::FromFile(path + L"paper.png");
		   else if (computerChoice == 2)
			   pictureBoxComputer->Image = Drawing::Image::FromFile(path + L"scissors.png");
	   }
private: System::Void buttonExit_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
