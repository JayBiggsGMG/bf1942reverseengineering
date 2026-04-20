/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b58f
 * Entry: 0090b58f
 * Naming: address-based
 */


undefined4 FUN_0090b58f(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((int *)*param_2 == (int *)0x0) {
    return 1;
  }
  cVar1 = (**(code **)(*(int *)*param_2 + 0x2c))();
  if ((cVar1 == '\0') || (cVar1 = FUN_0090b58f(param_1,*param_2 + 0xc), cVar1 == '\0')) {
LAB_0090b5b6:
    uVar2 = 0;
  }
  else {
    if (*(int *)(*param_2 + 4) != 0) {
      *(undefined4 *)(*(int *)(*param_2 + 4) + 8) = 0;
      cVar1 = FUN_0090b58f(param_1,*param_2 + 4);
      if (cVar1 == '\0') goto LAB_0090b5b6;
    }
    if (*(int *)(*param_2 + 8) != 0) {
      *(undefined4 *)(*(int *)(*param_2 + 8) + 4) = 0;
      cVar1 = FUN_0090b58f(param_1,*param_2 + 8);
      if (cVar1 == '\0') goto LAB_0090b5b6;
    }
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_2)(1);
    }
    *param_2 = 0;
    uVar2 = 1;
  }
  return uVar2;
}


