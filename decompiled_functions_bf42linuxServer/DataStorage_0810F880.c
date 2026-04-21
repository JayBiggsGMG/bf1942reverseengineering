// Original: ~DataStorage
// Cleaned: DataStorage
// Address: 0x0810F880


/* dice::matchmaking::DataStorage::~DataStorage() */

void __thiscall dice::matchmaking::DataStorage::~DataStorage(DataStorage *this)

{
  DataPair *pDVar1;
  DataPair *this_00;
  
  pDVar1 = *(DataPair **)this;
  while (this_00 = pDVar1, this_00 != (DataPair *)0x0) {
    pDVar1 = *(DataPair **)(this_00 + 0x10);
    if (this_00 != (DataPair *)0x0) {
      DataPair::~DataPair(this_00);
      operator_delete(this_00);
    }
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}

