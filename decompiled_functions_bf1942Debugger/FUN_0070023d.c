/*
 * Program: BF1942_r.exe
 * Function: FUN_0070023d
 * Entry: 0070023d
 * Naming: address-based
 */


undefined4 FUN_0070023d(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (param_1 == 6) {
    if (((param_2 != 6) && (param_2 != 1)) && (param_2 != 2)) {
      bVar2 = param_2 == 3;
      goto LAB_007002f2;
    }
LAB_007002f4:
    uVar1 = 1;
  }
  else {
    if (param_1 == 1) {
      if (((param_2 == 1) || (param_2 == 2)) || ((param_2 == 3 || (param_2 == 6))))
      goto LAB_007002f4;
      bVar2 = param_2 == 7;
LAB_007002f2:
      if (bVar2) goto LAB_007002f4;
    }
    else {
      if ((param_1 != 2) && (param_1 != 3)) {
        if (param_1 == 9) {
          if (((param_2 == 2) || (param_2 == 6)) || (param_2 == 10)) goto LAB_007002f4;
          bVar2 = param_2 == 8;
        }
        else if (param_1 == 0xc) {
          if ((param_2 == 1) || (param_2 == 2)) goto LAB_007002f4;
          bVar2 = param_2 == 6;
        }
        else if ((param_1 == 0xe) || (param_1 == 0x10)) {
          bVar2 = param_2 == 2;
        }
        else {
          if (param_1 != 8) goto LAB_00700310;
          if (((param_2 == 2) || (param_2 == 4)) || (param_2 == 10)) goto LAB_007002f4;
          bVar2 = param_2 == 9;
        }
        goto LAB_007002f2;
      }
      if ((param_2 == 2) || (((param_2 == 4 || (param_2 == 5)) || (param_2 == 1))))
      goto LAB_007002f4;
    }
LAB_00700310:
    uVar1 = 0;
  }
  return uVar1;
}


