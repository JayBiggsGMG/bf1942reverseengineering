/*
 * Program: BF1942_r.exe
 * Function: FUN_00932685
 * Entry: 00932685
 * Naming: address-based
 */


int FUN_00932685(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[2] = param_3;
  if ((((param_3 & 0xffff) == 0) || (5 < (param_3 & 0xffff))) || ((param_3 & 0xfff00000) != 0)) {
    return -0x7789f794;
  }
  *(uint *)(param_1 + 0x40) = param_3 & 0x80000;
  iVar1 = FUN_0093811e(param_1);
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_0093811e(param_2);
    *in_ECX = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00933ac2(iVar1);
      if (iVar1 < 0) goto LAB_00932771;
      iVar1 = FUN_009307e8();
      if ((((-1 < iVar1) || (iVar1 = FUN_00930920(), -1 < iVar1)) ||
          ((iVar1 = FUN_00930a11(), -1 < iVar1 ||
           ((iVar1 = FUN_00930c13(), -1 < iVar1 || (iVar1 = FUN_00930e17(), -1 < iVar1)))))) ||
         ((iVar1 = FUN_0093123a(), -1 < iVar1 ||
          ((((iVar1 = FUN_009317cc(), -1 < iVar1 || (iVar1 = FUN_00931bb2(), -1 < iVar1)) ||
            (iVar1 = FUN_009322e3(), -1 < iVar1)) || (iVar1 = FUN_0092f145(), -1 < iVar1)))))) {
        iVar1 = 0;
        goto LAB_00932771;
      }
    }
  }
  iVar1 = -0x7fffbffb;
LAB_00932771:
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])(1);
    in_ECX[1] = 0;
  }
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*in_ECX)(1);
    *in_ECX = 0;
  }
  return iVar1;
}


