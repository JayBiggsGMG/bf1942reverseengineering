/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::CellData::CellData
 * Entry: 008cbbb8
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::CellData::CellData(std::wstring, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::CellData::CellData
          (undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5,
          wstring *param_6)

{
  undefined4 *puVar1;
  double extraout_f1;
  double dVar2;
  
  puVar1 = (undefined4 *)FUN_007a44cc();
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  dVar2 = extraout_f1;
  std::wstring::assign((wstring *)(puVar1 + 3),param_6);
  puVar1[7] = (float)dVar2;
  puVar1[8] = (float)param_2;
  puVar1[9] = (float)param_3;
  puVar1[10] = (float)param_4;
  puVar1[0xb] = 0;
  *(undefined1 *)(puVar1 + 0x10) = 0;
  puVar1[0xc] = 0.0;
  puVar1[0xd] = 0.0;
  puVar1[0xe] = 0.0;
  puVar1[0xf] = 0.0;
  *(undefined1 *)((int)puVar1 + 0x41) = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  puVar1[0x19] = 0xffffffff;
  puVar1[0x18] = 0.0;
  FUN_007a4518();
  return;
}


