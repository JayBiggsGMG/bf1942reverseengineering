// Function: FUN_00649740
// Address: 00649740


void FUN_00649740(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00574340(param_1);
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 4))();
    *piVar1 = 0;
    *piVar1 = param_2;
    return;
  }
  *piVar1 = param_2;
  return;
}


