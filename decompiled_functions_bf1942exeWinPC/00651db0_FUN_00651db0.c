// Function: FUN_00651db0
// Address: 00651db0


void __fastcall FUN_00651db0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x65);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x65);
  }
  return;
}


