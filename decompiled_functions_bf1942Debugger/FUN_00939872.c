/*
 * Program: BF1942_r.exe
 * Function: FUN_00939872
 * Entry: 00939872
 * Naming: address-based
 */


int FUN_00939872(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  if (iVar1 == 200) {
    (**(code **)(param_1[99] + 4))(param_1);
    (**(code **)(param_1[5] + 8))(param_1);
    param_1[4] = 0xc9;
  }
  else if (iVar1 != 0xc9) {
    if (iVar1 == 0xca) {
      return 1;
    }
    if ((0xca < iVar1) && ((iVar1 < 0xd1 || (iVar1 == 0xd2)))) {
      iVar1 = (**(code **)param_1[99])(param_1);
      return iVar1;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
    return 0;
  }
  iVar1 = (**(code **)param_1[99])(param_1);
  if (iVar1 == 1) {
    FUN_009396ff();
    param_1[4] = 0xca;
  }
  return iVar1;
}


