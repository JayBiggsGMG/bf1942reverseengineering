// Function: FUN_007f85d0
// Address: 007f85d0


undefined4 __thiscall FUN_007f85d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  if ((int *)*param_3 == (int *)0x0) {
    return 1;
  }
  cVar1 = (**(code **)(*(int *)*param_3 + 0x2c))(param_1,param_2);
  if ((cVar1 != '\0') && (cVar1 = FUN_007f85d0(param_2,*param_3 + 0xc), cVar1 != '\0')) {
    if (*(int *)(*param_3 + 4) != 0) {
      *(undefined4 *)(*(int *)(*param_3 + 4) + 8) = 0;
      cVar1 = FUN_007f85d0(param_2,*param_3 + 4);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    if (*(int *)(*param_3 + 8) != 0) {
      *(undefined4 *)(*(int *)(*param_3 + 8) + 4) = 0;
      cVar1 = FUN_007f85d0(param_2,*param_3 + 8);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_3)(1);
    }
    *param_3 = 0;
    return 1;
  }
  return 0;
}


