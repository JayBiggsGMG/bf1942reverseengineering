// Function: FUN_004b3400
// Address: 004b3400


undefined4 __fastcall FUN_004b3400(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(int *)(param_1 + 0x70) + 1U & 0x8000001f;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xffffffe0) + 1;
  }
  uVar4 = *(uint *)(param_1 + 0x68) & 0x8000001f;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xffffffe0) + 1;
  }
  if (uVar5 == uVar4) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x90 + uVar5 * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    while (iVar2 != 0) {
      piVar3 = (int *)*piVar1;
      (**(code **)(*piVar3 + 0xc))(param_1 + 0xc);
      if (0 < piVar1[3]) {
        *piVar1 = *(int *)(*piVar1 + 8);
        piVar1[3] = piVar1[3] + -1;
      }
      if (piVar1[3] == 0) {
        piVar1[3] = 0;
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
      }
      (**(code **)(*piVar3 + 4))(1);
      iVar2 = *piVar1;
    }
    FUN_0045bb60(piVar1);
    *(undefined4 *)(param_1 + 0x90 + uVar5 * 4) = 0;
    *(uint *)(param_1 + 0x70) = uVar5;
    return 1;
  }
  return 0;
}


