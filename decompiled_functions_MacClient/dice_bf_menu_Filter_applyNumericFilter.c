/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::applyNumericFilter
 * Entry: 004d1628
 * Naming: semantic
 */


/* dice::bf::menu::Filter::applyNumericFilter(int, int, std::string) */

undefined8 __thiscall
dice::bf::menu::Filter::applyNumericFilter
          (undefined8 param_1,longlong param_2_00,int param_2,byte *param_4)

{
  int unaff_100000f5;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  if (param_2_00 == 0) {
    uVar3 = 1;
  }
  else {
    if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
      param_4 = *(byte **)(unaff_100000f5 + 8);
    }
    else {
      param_4 = param_4 + 1;
    }
    iVar1 = _atoi((char *)param_4);
    iVar2 = (int)param_2_00;
    if (iVar2 == 1) {
      if (iVar1 < param_2) {
        uVar3 = 1;
      }
    }
    else if (iVar2 == 2) {
      if (param_2 < iVar1) {
        uVar3 = 1;
      }
    }
    else if (iVar2 == 4) {
      if (iVar1 <= param_2) {
        uVar3 = 1;
      }
    }
    else if (iVar2 == 3) {
      if (param_2 <= iVar1) {
        uVar3 = 1;
      }
    }
    else if ((iVar2 == 5) && (iVar1 == param_2)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


