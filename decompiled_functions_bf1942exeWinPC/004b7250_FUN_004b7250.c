// Function: FUN_004b7250
// Address: 004b7250


undefined4 __thiscall FUN_004b7250(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x68);
    if (0 < param_2) {
      piVar2 = (int *)(param_1 + 0x88);
      do {
        if (iVar1 < *piVar2) {
          *(int *)(param_1 + 0x68) = *piVar2;
          FUN_00484890(piVar2 + -5);
        }
        piVar2 = piVar2 + 6;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    return 1;
  }
  return 0;
}


