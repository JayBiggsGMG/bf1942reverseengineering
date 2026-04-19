// Function: FUN_006490e0
// Address: 006490e0


void FUN_006490e0(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  (**(code **)*param_1)();
  uVar1 = (**(code **)(*param_1 + 0xc))();
  piVar2 = (int *)FUN_00574340(uVar1);
  if ((int *)*piVar2 != (int *)0x0) {
    (**(code **)(*(int *)*piVar2 + 4))();
    *piVar2 = 0;
  }
  *piVar2 = (int)param_1;
  return;
}


