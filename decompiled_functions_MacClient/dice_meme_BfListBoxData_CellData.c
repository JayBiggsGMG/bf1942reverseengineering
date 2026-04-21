/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::CellData::CellData
 * Entry: 008cbb00
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::CellData::CellData(std::string, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::CellData::CellData
          (undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5,
          string *param_6)

{
  string *this;
  double extraout_f1;
  double dVar1;
  
  this = (string *)FUN_007a44cc();
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  dVar1 = extraout_f1;
  std::string::assign(this,param_6);
  *(float *)(this + 0x1c) = (float)dVar1;
  *(float *)(this + 0x20) = (float)param_2;
  *(float *)(this + 0x24) = (float)param_3;
  *(float *)(this + 0x28) = (float)param_4;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x40] = (string)0x0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  this[0x41] = (string)0x0;
  this[0x18] = (string)0x0;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(float *)(this + 0x60) = 0.0;
  FUN_007a4518();
  return;
}


