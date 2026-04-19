// Function: FUN_00496640
// Address: 00496640


void __fastcall FUN_00496640(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0xf);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0xf);
  }
  return;
}


