#pragma once
#include <cmath>
namespace Project5 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblcoeff;
	private: System::Windows::Forms::Label^ lbla;
	private: System::Windows::Forms::Label^ lblb;
	private: System::Windows::Forms::Label^ lblc;
	private: System::Windows::Forms::TextBox^ txta;
	private: System::Windows::Forms::TextBox^ txtb;
	private: System::Windows::Forms::TextBox^ txtc;



	private: System::Windows::Forms::Button^ btnReset;
	private: System::Windows::Forms::Label^ lblx1;
	private: System::Windows::Forms::TextBox^ txtx1;

	private: System::Windows::Forms::Label^ lblx2;
	private: System::Windows::Forms::TextBox^ txtx2;

	private: System::Windows::Forms::Label^ lblroots;
	private: System::Windows::Forms::Label^ lblOper;

	private: System::Windows::Forms::Button^ btndecide;
	private: System::Windows::Forms::Button^ btnClose;





	protected:

	protected:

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
			this->lblcoeff = (gcnew System::Windows::Forms::Label());
			this->lbla = (gcnew System::Windows::Forms::Label());
			this->lblb = (gcnew System::Windows::Forms::Label());
			this->lblc = (gcnew System::Windows::Forms::Label());
			this->txta = (gcnew System::Windows::Forms::TextBox());
			this->txtb = (gcnew System::Windows::Forms::TextBox());
			this->txtc = (gcnew System::Windows::Forms::TextBox());
			this->btnReset = (gcnew System::Windows::Forms::Button());
			this->lblx1 = (gcnew System::Windows::Forms::Label());
			this->txtx1 = (gcnew System::Windows::Forms::TextBox());
			this->lblx2 = (gcnew System::Windows::Forms::Label());
			this->txtx2 = (gcnew System::Windows::Forms::TextBox());
			this->lblroots = (gcnew System::Windows::Forms::Label());
			this->lblOper = (gcnew System::Windows::Forms::Label());
			this->btndecide = (gcnew System::Windows::Forms::Button());
			this->btnClose = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblcoeff
			// 
			this->lblcoeff->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->lblcoeff->AutoSize = true;
			this->lblcoeff->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblcoeff->Location = System::Drawing::Point(12, 15);
			this->lblcoeff->Name = L"lblcoeff";
			this->lblcoeff->Size = System::Drawing::Size(131, 36);
			this->lblcoeff->TabIndex = 0;
			this->lblcoeff->Text = L"Коэффициенты\r\n уравнения";
			this->lblcoeff->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lbla
			// 
			this->lbla->AutoSize = true;
			this->lbla->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbla->Location = System::Drawing::Point(10, 75);
			this->lbla->Name = L"lbla";
			this->lbla->Size = System::Drawing::Size(28, 16);
			this->lbla->TabIndex = 1;
			this->lbla->Text = L"a =";
			this->lbla->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblb
			// 
			this->lblb->AutoSize = true;
			this->lblb->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblb->Location = System::Drawing::Point(10, 110);
			this->lblb->Name = L"lblb";
			this->lblb->Size = System::Drawing::Size(28, 16);
			this->lblb->TabIndex = 2;
			this->lblb->Text = L"b =";
			// 
			// lblc
			// 
			this->lblc->AutoSize = true;
			this->lblc->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblc->Location = System::Drawing::Point(10, 145);
			this->lblc->Name = L"lblc";
			this->lblc->Size = System::Drawing::Size(27, 16);
			this->lblc->TabIndex = 3;
			this->lblc->Text = L"c =";
			// 
			// txta
			// 
			this->txta->Location = System::Drawing::Point(42, 75);
			this->txta->Name = L"txta";
			this->txta->Size = System::Drawing::Size(100, 22);
			this->txta->TabIndex = 4;
			this->txta->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->txta->TextChanged += gcnew System::EventHandler(this, &MyForm::txta_TextChanged);
			// 
			// txtb
			// 
			this->txtb->Location = System::Drawing::Point(42, 110);
			this->txtb->Name = L"txtb";
			this->txtb->Size = System::Drawing::Size(100, 22);
			this->txtb->TabIndex = 5;
			this->txtb->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->txtb->TextChanged += gcnew System::EventHandler(this, &MyForm::txtb_TextChanged);
			// 
			// txtc
			// 
			this->txtc->Location = System::Drawing::Point(42, 145);
			this->txtc->Name = L"txtc";
			this->txtc->Size = System::Drawing::Size(100, 22);
			this->txtc->TabIndex = 6;
			this->txtc->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->txtc->TextChanged += gcnew System::EventHandler(this, &MyForm::txtc_TextChanged);
			// 
			// btnReset
			// 
			this->btnReset->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnReset->Location = System::Drawing::Point(42, 188);
			this->btnReset->Name = L"btnReset";
			this->btnReset->Size = System::Drawing::Size(100, 25);
			this->btnReset->TabIndex = 7;
			this->btnReset->Text = L"Сброс";
			this->btnReset->UseVisualStyleBackColor = true;
			this->btnReset->Click += gcnew System::EventHandler(this, &MyForm::btnReset_Click);
			// 
			// lblx1
			// 
			this->lblx1->AutoSize = true;
			this->lblx1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblx1->Location = System::Drawing::Point(184, 75);
			this->lblx1->Name = L"lblx1";
			this->lblx1->Size = System::Drawing::Size(31, 16);
			this->lblx1->TabIndex = 8;
			this->lblx1->Text = L"x₁ =";
			// 
			// txtx1
			// 
			this->txtx1->Location = System::Drawing::Point(221, 75);
			this->txtx1->Name = L"txtx1";
			this->txtx1->ReadOnly = true;
			this->txtx1->Size = System::Drawing::Size(100, 22);
			this->txtx1->TabIndex = 9;
			this->txtx1->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// lblx2
			// 
			this->lblx2->AutoSize = true;
			this->lblx2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblx2->Location = System::Drawing::Point(350, 75);
			this->lblx2->Name = L"lblx2";
			this->lblx2->Size = System::Drawing::Size(31, 16);
			this->lblx2->TabIndex = 10;
			this->lblx2->Text = L"x₂ =";
			// 
			// txtx2
			// 
			this->txtx2->Location = System::Drawing::Point(387, 75);
			this->txtx2->Name = L"txtx2";
			this->txtx2->ReadOnly = true;
			this->txtx2->Size = System::Drawing::Size(100, 22);
			this->txtx2->TabIndex = 11;
			this->txtx2->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// lblroots
			// 
			this->lblroots->AutoSize = true;
			this->lblroots->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblroots->Location = System::Drawing::Point(265, 24);
			this->lblroots->Name = L"lblroots";
			this->lblroots->Size = System::Drawing::Size(141, 18);
			this->lblroots->TabIndex = 12;
			this->lblroots->Text = L"Корни уравнения";
			// 
			// lblOper
			// 
			this->lblOper->AutoSize = true;
			this->lblOper->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblOper->Location = System::Drawing::Point(218, 130);
			this->lblOper->Name = L"lblOper";
			this->lblOper->Size = System::Drawing::Size(0, 16);
			this->lblOper->TabIndex = 13;
			this->lblOper->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// btndecide
			// 
			this->btndecide->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btndecide->Location = System::Drawing::Point(221, 189);
			this->btndecide->Name = L"btndecide";
			this->btndecide->Size = System::Drawing::Size(100, 25);
			this->btndecide->TabIndex = 14;
			this->btndecide->Text = L"Решить";
			this->btndecide->UseVisualStyleBackColor = true;
			this->btndecide->Click += gcnew System::EventHandler(this, &MyForm::btndecide_Click);
			// 
			// btnClose
			// 
			this->btnClose->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnClose->Location = System::Drawing::Point(387, 188);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(100, 25);
			this->btnClose->TabIndex = 15;
			this->btnClose->Text = L"Закрыть";
			this->btnClose->UseVisualStyleBackColor = true;
			this->btnClose->Click += gcnew System::EventHandler(this, &MyForm::btnClose_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(512, 223);
			this->Controls->Add(this->btnClose);
			this->Controls->Add(this->btndecide);
			this->Controls->Add(this->lblOper);
			this->Controls->Add(this->lblroots);
			this->Controls->Add(this->txtx2);
			this->Controls->Add(this->lblx2);
			this->Controls->Add(this->txtx1);
			this->Controls->Add(this->lblx1);
			this->Controls->Add(this->btnReset);
			this->Controls->Add(this->txtc);
			this->Controls->Add(this->txtb);
			this->Controls->Add(this->txta);
			this->Controls->Add(this->lblc);
			this->Controls->Add(this->lblb);
			this->Controls->Add(this->lbla);
			this->Controls->Add(this->lblcoeff);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->Text = L"Решение квадратного уравнения";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void btnReset_Click(System::Object^ sender, System::EventArgs^ e) {
	this->lblOper->Text = L"";
	this->txta->Text = L"";
	this->txtb->Text = L"";
	this->txtc->Text = L"";
	this->txtx1->Text = L"";
	this->txtx2->Text = L"";
}
private: System::Void btndecide_Click(System::Object^ sender, System::EventArgs^ e) {
	double a, b, c, D, x1, x2, otvet;
	if (String::IsNullOrWhiteSpace(txta->Text) || String::IsNullOrWhiteSpace(txtb->Text) || String::IsNullOrWhiteSpace(txtc->Text)) {
		lblOper->Text = L"Заполните пустое поле!";
		return;
	}
	try {
		a = Convert::ToDouble(txta->Text);
		b = Convert::ToDouble(txtb->Text);
		c = Convert::ToDouble(txtc->Text);
		D = (pow(b, 2) - (4 * a * c));
	}
	catch (Exception^ ex)
	{
		this->lblOper->Text = L"Ошибка: некорректные данные" + ex->Message;
		this->txtx1->Text = L"-";
		this->txtx2->Text = L"-";
	}
	try 
	{
		if (D > 0 && a != 0) 
		{
			this->lblOper->Text = L"Дискриминант > 0. \nУравнение имеет два корня.";
			x1 = (-b + sqrt(D)) / (a * 2);
			x2 = (-b - sqrt(D)) / (a * 2);
			this->txtx1->Text = Convert::ToString(x1);
			this->txtx2->Text = Convert::ToString(x2);
		}
		else if (D == 0 && a != 0)
		{
			this->lblOper->Text = L"Дискриминант = 0. \nУравнение имеет \nдва одинаковых корня.";
			x1 = -b / (a * 2);
			x2 = -b / (a * 2);
			this->txtx1->Text = Convert::ToString(x1);
			this->txtx2->Text = Convert::ToString(x2);
		}
		else if (D < 0 && a != 0)
		{
			this->lblOper->Text = L"Дискриминант < 0. \nУравнение не имеет \nдействительных корней.";
			this->txtx1->Text = L"";
			this->txtx2->Text = L"";
		}
		else
		{
			if (a == 0 && b != 0)
			{
				otvet = -c / b;
				this->txtx1->Text = Convert::ToString(otvet);
				this->lblOper->Text = L"Линейное уравнение - имеет \nодин корень";
			}
			else if (a == 0 && b == 0 && c == 0) {
				this->lblOper->Text = L"0 = 0 - верное равенство";
				otvet = 0;
				this->txtx1->Text = Convert::ToString(otvet);
			}
			else if (a == 0 && b == 0 && c != 0) {
				this->lblOper->Text = Convert::ToString(c) + " = 0 - неверное равенство";
			}
		}
	}
	catch (FormatException^ ex) 
	{
		this->lblOper->Text = L"Ошибка: некорректные данные";
		this->txtx1->Text = L"-";
		this->txtx2->Text = L"-";
	}
}
private: System::Void txta_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtx1->Text = L"";
	this->txtx2->Text = L"";
	this->lblOper->Text = L"";
}
private: System::Void txtb_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtx1->Text = L"";
	this->txtx2->Text = L"";
	this->lblOper->Text = L"";
}
private: System::Void txtc_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtx1->Text = L"";
	this->txtx2->Text = L"";
	this->lblOper->Text = L"";
}
};
}
