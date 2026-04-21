// Function: FUN_007ede20
// Address: 007ede20


undefined4 __fastcall FUN_007ede20(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x14))();
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*(int *)*param_1 + 4))();
      (**(code **)(*piVar2 + 0x14))();
      (**(code **)(*(int *)*param_1 + 0xc))();
    }
    *param_1 = 0;
  }
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_2 + 8))();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x10))();
      if (cVar1 != '\0') {
        *param_1 = (int)piVar2;
        piVar2 = (int *)(**(code **)(*piVar2 + 4))();
        (**(code **)(*piVar2 + 0x10))();
        return 1;
      }
      FUN_007edde0();
    }
  }
  return 0;
}


