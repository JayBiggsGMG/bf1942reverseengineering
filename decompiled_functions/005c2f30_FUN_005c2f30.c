// Function: FUN_005c2f30
// Address: 005c2f30


void __fastcall FUN_005c2f30(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x61);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x61);
  }
  return;
}


