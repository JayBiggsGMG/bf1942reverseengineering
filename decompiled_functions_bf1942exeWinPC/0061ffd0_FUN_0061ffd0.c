// Function: FUN_0061ffd0
// Address: 0061ffd0


void __fastcall FUN_0061ffd0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x35);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x35);
  }
  return;
}


