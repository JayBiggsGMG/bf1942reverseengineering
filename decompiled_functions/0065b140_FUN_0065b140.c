// Function: FUN_0065b140
// Address: 0065b140


void FUN_0065b140(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x19);
  while (cVar1 == '\0') {
    FUN_0065b140(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x19);
  }
  return;
}


