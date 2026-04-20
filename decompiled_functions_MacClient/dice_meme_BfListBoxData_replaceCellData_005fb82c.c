/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::replaceCellData
 * Entry: 005fb82c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::replaceCellData(int, int, std::wstring, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::replaceCellData
          (undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,wstring *param_8)

{
  BfListBoxData *this;
  ColData *pCVar1;
  int iVar2;
  int iVar3;
  BfListBoxData *pBVar4;
  BfListBoxData *pBVar5;
  wstring awStack_70 [12];
  wstring awStack_64 [12];
  wstring awStack_58 [88];
  
  this = (BfListBoxData *)FUN_007a44cc();
  _pBVar5 = _pBVar4;
  pCVar1 = (ColData *)getColData(this,(int)param_6);
  iVar2 = getCellData(this,pCVar1,(int)param_7);
  if (iVar2 == 0) {
    std::wstring::wstring(awStack_64,param_8);
    addCellData(_pBVar5,param_2,param_3,param_4,this,param_6,awStack_64);
    std::wstring::~wstring(awStack_64);
    if ((*(int *)(this + 100) != 0) && (this[0x68] != (BfListBoxData)0x0)) {
      std::wstring::wstring(awStack_58,param_8);
      addCellData(_pBVar5,param_2,param_3,param_4,*(undefined4 *)(this + 100),param_6,awStack_58);
      std::wstring::~wstring(awStack_58);
    }
  }
  else {
    iVar3 = std::wstring::compare((wstring *)(iVar2 + 0xc),param_8);
    if (iVar3 != 0) {
      std::wstring::assign((wstring *)(iVar2 + 0xc),param_8);
    }
    if ((double)*(float *)(iVar2 + 0x1c) != (double)_pBVar5) {
      *(float *)(iVar2 + 0x1c) = (float)(double)_pBVar5;
    }
    if ((double)*(float *)(iVar2 + 0x20) != param_2) {
      *(float *)(iVar2 + 0x20) = (float)param_2;
    }
    if ((double)*(float *)(iVar2 + 0x24) != param_3) {
      *(float *)(iVar2 + 0x24) = (float)param_3;
    }
    if ((double)*(float *)(iVar2 + 0x28) != param_4) {
      *(float *)(iVar2 + 0x28) = (float)param_4;
    }
    *(undefined1 *)(iVar2 + 0x40) = 0;
    *(undefined1 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 100) = 0xffffffff;
    if ((*(int *)(this + 100) != 0) && (this[0x68] != (BfListBoxData)0x0)) {
      std::wstring::wstring(awStack_70,param_8);
      replaceCellData((undefined8)_pBVar5,param_2,param_3,param_4,*(undefined4 *)(this + 100),
                      param_6,param_7,awStack_70);
      std::wstring::~wstring(awStack_70);
    }
  }
  FUN_007a4518(1);
  return;
}


