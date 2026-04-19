// Function: FUN_005b3aa0
// Address: 005b3aa0


void FUN_005b3aa0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0xa9);
  while (cVar1 == '\0') {
    FUN_005b3aa0(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_005afd10();
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xa9);
  }
  return;
}


