/*
 * Program: BF1942_r.exe
 * Function: FUN_00616e2f
 * Entry: 00616e2f
 * Naming: address-based
 */


uint FUN_00616e2f(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2;
  uVar2 = (**(code **)(*param_2 + 0xc))(&param_2,4);
  if (((uVar2 == 4) && (param_2 == (int *)0x20534444)) &&
     (uVar2 = (**(code **)(*piVar1 + 0xc))(param_1,0x7c), uVar2 == 0x7c)) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) != 0)) {
      return 1;
    }
  }
  return uVar2 & 0xffffff00;
}


