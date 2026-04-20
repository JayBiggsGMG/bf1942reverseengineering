/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::addCellData
 * Entry: 005faf14
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::addCellData(int, std::string, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::addCellData
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,string *param_7)

{
  BfListBoxData *this;
  longlong lVar1;
  CellData *pCVar2;
  CellData *pCVar3;
  uint local_60;
  void *local_5c;
  string asStack_58 [12];
  string asStack_4c [76];
  
  this = (BfListBoxData *)FUN_007a44cc();
  _pCVar3 = _pCVar2;
  lVar1 = getColData(this,(int)param_6);
  if (lVar1 != 0) {
    local_5c = operator_new(0x68);
    if (local_5c != (void *)0x0) {
      std::string::string(asStack_58,param_7);
      CellData::CellData(_pCVar3,param_2,param_3,param_4,local_5c,asStack_58);
      std::string::~string(asStack_58);
    }
    local_60 = local_60 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar1 + 4,&local_5c,local_60);
  }
  if ((*(int *)(this + 100) != 0) && (this[0x68] != (BfListBoxData)0x0)) {
    std::string::string(asStack_4c,param_7);
    addCellData((undefined8)_pCVar3,param_2,param_3,param_4,*(undefined4 *)(this + 100),param_6,
                asStack_4c);
    std::string::~string(asStack_4c);
  }
  FUN_007a4518(1);
  return;
}


