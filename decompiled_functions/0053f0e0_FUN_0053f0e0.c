// Function: FUN_0053f0e0
// Address: 0053f0e0


int * __fastcall FUN_0053f0e0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x18))();
  piVar2 = param_1;
  while ((piVar1 = piVar3, piVar1 != (int *)0x0 && (*(char *)((int)param_1 + 0x91) != '\0'))) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x18))();
    piVar2 = piVar1;
  }
  return piVar2;
}


