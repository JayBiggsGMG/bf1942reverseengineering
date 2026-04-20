/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::insertCellData
 * Entry: 005fb3b4
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::insertCellData(int, int, std::wstring, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::insertCellData
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,wstring *param_8)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  BfListBoxData *this;
  int iVar4;
  ulonglong uVar5;
  CellData *pCVar6;
  CellData *pCVar7;
  uint local_60;
  void *local_5c;
  wstring awStack_58 [12];
  wstring awStack_4c [76];
  
  this = (BfListBoxData *)FUN_007a44cc();
  _pCVar7 = _pCVar6;
  iVar4 = getColData(this,(int)param_6);
  iVar3 = 0;
  if (iVar4 != 0) {
    uVar5 = (ulonglong)*(uint *)(iVar4 + 4);
    uVar2 = uVar5 + ((ulonglong)*(uint *)(iVar4 + 8) & 0x3fffffff) * 4;
    for (; (uVar5 & 0xffffffff) != (uVar2 & 0xffffffff); uVar5 = uVar5 + 4) {
      if (iVar3 == (int)param_7) {
        local_5c = operator_new(0x68);
        bVar1 = local_5c != (void *)0x0;
        if (bVar1) {
          std::wstring::wstring(awStack_58,param_8);
          CellData::CellData(_pCVar7,param_2,param_3,param_4,local_5c,awStack_58);
        }
        local_60 = local_60 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
                  (iVar4 + 4,uVar5,&local_5c,local_60);
        if (bVar1) {
          std::wstring::~wstring(awStack_58);
        }
        if ((*(int *)(this + 100) != 0) && (this[0x68] != (BfListBoxData)0x0)) {
          std::wstring::wstring(awStack_4c,param_8);
          insertCellData((undefined8)_pCVar7,param_2,param_3,param_4,*(undefined4 *)(this + 100),
                         param_6,param_7,awStack_4c);
          std::wstring::~wstring(awStack_4c);
        }
        break;
      }
      iVar3 = iVar3 + 1;
    }
  }
  FUN_007a4518(1);
  return;
}


