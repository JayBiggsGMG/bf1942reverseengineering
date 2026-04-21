// Function: FUN_00452cf0
// Address: 00452cf0


void FUN_00452cf0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x35);
  while (cVar1 == '\0') {
    FUN_00452cf0(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_004508c0(param_1);
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x35);
  }
  return;
}


