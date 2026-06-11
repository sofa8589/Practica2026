#pragma once

using namespace System;
using namespace System::Collections::Generic;
using namespace System::IO;

namespace ExportGoods {

    public ref struct GoodsItem
    {
        int Id;
        String^ Country;
        String^ Manufacturer;
        String^ Name;
        String^ Date;
        int Quantity;
    };

    public ref class GoodsTable
    {
    private:
        List<GoodsItem^>^ items;
        int nextId;
        String^ fileName;

    public:
        GoodsTable()
        {
            items = gcnew List<GoodsItem^>();
            fileName = L"goods.txt";
            nextId = 1;
            LoadFromFile();
        }

        void LoadFromFile()
        {
            if (File::Exists(fileName))
            {
                array<String^>^ lines = File::ReadAllLines(fileName);
                for each (String ^ line in lines)
                {
                    array<String^>^ parts = line->Split('|');
                    if (parts->Length == 6)
                    {
                        GoodsItem^ item = gcnew GoodsItem();
                        item->Id = Int32::Parse(parts[0]);
                        item->Country = parts[1];
                        item->Manufacturer = parts[2];
                        item->Name = parts[3];
                        item->Date = parts[4];
                        item->Quantity = Int32::Parse(parts[5]);
                        items->Add(item);
                        if (item->Id >= nextId) nextId = item->Id + 1;
                    }
                }
            }
        }

        void SaveToFile()
        {
            List<String^>^ lines = gcnew List<String^>();
            for each (GoodsItem ^ item in items)
            {
                lines->Add(item->Id.ToString() + L"|" + item->Country + L"|" + item->Manufacturer + L"|" + item->Name + L"|" + item->Date + L"|" + item->Quantity);
            }
            File::WriteAllLines(fileName, lines);
        }

        List<GoodsItem^>^ GetAll() { return items; }

        void Add(String^ country, String^ manufacturer, String^ name, String^ date, int quantity)
        {
            GoodsItem^ item = gcnew GoodsItem();
            item->Id = nextId++;
            item->Country = country;
            item->Manufacturer = manufacturer;
            item->Name = name;
            item->Date = date;
            item->Quantity = quantity;
            items->Add(item);
            SaveToFile();
        }

        void Update(int id, String^ country, String^ manufacturer, String^ name, String^ date, int quantity)
        {
            for each (GoodsItem ^ item in items)
            {
                if (item->Id == id)
                {
                    item->Country = country;
                    item->Manufacturer = manufacturer;
                    item->Name = name;
                    item->Date = date;
                    item->Quantity = quantity;
                    break;
                }
            }
            SaveToFile();
        }

        void Delete(int id)
        {
            for (int i = 0; i < items->Count; i++)
            {
                if (items[i]->Id == id)
                {
                    items->RemoveAt(i);
                    break;
                }
            }
            SaveToFile();
        }

        GoodsItem^ FindById(int id)
        {
            for each (GoodsItem ^ item in items)
                if (item->Id == id) return item;
            return nullptr;
        }
    };
}