// Function: FUN_007edde0
// Address: 007edde0


undefined1 __fastcall FUN_007edde0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x14))();
    if (cVar1 == '\0') {
      *param_1 = 0;
      return 0;
    }
    piVar2 = (int *)(**(code **)(*(int *)*param_1 + 4))();
    (**(code **)(*piVar2 + 0x14))();
    (**(code **)(*(int *)*param_1 + 0xc))();
    *param_1 = 0;
  }
  return 1;
}


