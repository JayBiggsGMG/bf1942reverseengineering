// Function: FUN_0071e580
// Address: 0071e580


void FUN_0071e580(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    FUN_0071e580(param_1[2]);
    iVar2 = param_1[7];
    piVar3 = (int *)*param_1;
    if (iVar2 != 0) {
      FUN_00401fa0();
      FUN_0045bb60(iVar2);
    }
    FUN_0045bb60(param_1);
    param_1 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x25);
  }
  return;
}


