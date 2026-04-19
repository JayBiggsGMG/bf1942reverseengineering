// Function: FUN_006954a0
// Address: 006954a0


undefined4 __fastcall FUN_006954a0(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2;
  }
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x44) + uVar4 * 4);
      if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 0x70))(), cVar2 == '\0')) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2;
  }
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x54) + uVar4 * 4);
      if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 0x5c))(), cVar2 == '\0')) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return 1;
}


