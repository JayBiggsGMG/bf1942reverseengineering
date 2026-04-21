/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::addCellData
 * Entry: 005fb150
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::addCellData(int, std::wstring, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::addCellData
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,wstring *param_7)

{
  bool bVar1;
  BfListBoxData *this;
  longlong lVar2;
  CellData *pCVar3;
  CellData *pCVar4;
  uint local_60;
  void *local_5c;
  wstring awStack_58 [12];
  wstring awStack_4c [76];
  
  this = (BfListBoxData *)FUN_007a44cc();
  _pCVar4 = _pCVar3;
  lVar2 = getColData(this,(int)param_6);
  if (lVar2 != 0) {
    local_5c = operator_new(0x68);
    bVar1 = local_5c != (void *)0x0;
    if (bVar1) {
      std::wstring::wstring(awStack_58,param_7);
      CellData::CellData(_pCVar4,param_2,param_3,param_4,local_5c,awStack_58);
    }
    local_60 = local_60 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar2 + 4,&local_5c,local_60);
    if (bVar1) {
      std::wstring::~wstring(awStack_58);
    }
  }
  if ((*(int *)(this + 100) != 0) && (this[0x68] != (BfListBoxData)0x0)) {
    std::wstring::wstring(awStack_4c,param_7);
    addCellData((undefined8)_pCVar4,param_2,param_3,param_4,*(undefined4 *)(this + 100),param_6,
                awStack_4c);
    std::wstring::~wstring(awStack_4c);
  }
  FUN_007a4518(1);
  return;
}


