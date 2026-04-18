// Function: FUN_005acf20
// Address: 005acf20


void __fastcall FUN_005acf20(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0xa9);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0xa9);
  }
  return;
}


