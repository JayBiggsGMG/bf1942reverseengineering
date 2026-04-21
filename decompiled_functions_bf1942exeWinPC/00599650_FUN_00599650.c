// Function: FUN_00599650
// Address: 00599650


void FUN_00599650(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    FUN_00599650(param_1[2]);
    piVar2 = (int *)*param_1;
    if (param_1[5] != 0) {
      FUN_00598bb0(param_1[5],param_1[6]);
      FUN_00487cf0(param_1[5],(param_1[7] - param_1[5]) / 0x14);
    }
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}


