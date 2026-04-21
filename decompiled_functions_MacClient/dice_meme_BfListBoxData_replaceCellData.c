/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::replaceCellData
 * Entry: 005fb678
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::replaceCellData(int, int, std::string, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::replaceCellData
          (undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,string *param_8)

{
  BfListBoxData *this;
  ColData *pCVar1;
  string *this_00;
  int iVar2;
  BfListBoxData *pBVar3;
  BfListBoxData *pBVar4;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  this = (BfListBoxData *)FUN_007a44cc();
  _pBVar4 = _pBVar3;
  pCVar1 = (ColData *)getColData(this,(int)param_6);
  this_00 = (string *)getCellData(this,pCVar1,(int)param_7);
  if (this_00 == (string *)0x0) {
    std::string::string(asStack_64,param_8);
    addCellData(_pBVar4,param_2,param_3,param_4,this,param_6,asStack_64);
    std::string::~string(asStack_64);
    if ((*(int *)(this + 100) != 0) && (this[0x68] != (BfListBoxData)0x0)) {
      std::string::string(asStack_58,param_8);
      addCellData(_pBVar4,param_2,param_3,param_4,*(undefined4 *)(this + 100),param_6,asStack_58);
      std::string::~string(asStack_58);
    }
  }
  else {
    iVar2 = std::string::compare(this_00,param_8);
    if (iVar2 != 0) {
      std::string::assign(this_00,param_8);
    }
    if ((double)*(float *)(this_00 + 0x1c) != (double)_pBVar4) {
      *(float *)(this_00 + 0x1c) = (float)(double)_pBVar4;
    }
    if ((double)*(float *)(this_00 + 0x20) != param_2) {
      *(float *)(this_00 + 0x20) = (float)param_2;
    }
    if ((double)*(float *)(this_00 + 0x24) != param_3) {
      *(float *)(this_00 + 0x24) = (float)param_3;
    }
    if ((double)*(float *)(this_00 + 0x28) != param_4) {
      *(float *)(this_00 + 0x28) = (float)param_4;
    }
    this_00[0x40] = (string)0x0;
    this_00[0x18] = (string)0x0;
    *(undefined4 *)(this_00 + 100) = 0xffffffff;
    if ((*(int *)(this + 100) != 0) && (this[0x68] != (BfListBoxData)0x0)) {
      std::string::string(asStack_70,param_8);
      replaceCellData((undefined8)_pBVar4,param_2,param_3,param_4,*(undefined4 *)(this + 100),
                      param_6,param_7,asStack_70);
      std::string::~string(asStack_70);
    }
  }
  FUN_007a4518(1);
  return;
}


