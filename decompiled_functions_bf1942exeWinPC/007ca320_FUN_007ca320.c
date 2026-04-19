// Function: FUN_007ca320
// Address: 007ca320


void FUN_007ca320(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x1d);
  while (cVar1 == '\0') {
    FUN_007ca320(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x1d);
  }
  return;
}


