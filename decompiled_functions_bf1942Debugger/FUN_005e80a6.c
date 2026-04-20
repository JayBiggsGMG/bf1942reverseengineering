/*
 * Program: BF1942_r.exe
 * Function: FUN_005e80a6
 * Entry: 005e80a6
 * Naming: address-based
 */


void FUN_005e80a6(void)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  int *in_ECX;
  short sVar4;
  ushort uVar5;
  short sVar6;
  
  do {
    piVar1 = (int *)*in_ECX;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 == 0) {
        sVar6 = 1;
      }
      else {
        sVar6 = (short)piVar1[7];
      }
      piVar2 = (int *)in_ECX[1];
      if (*piVar2 == 0) {
        sVar4 = 1;
      }
      else {
        sVar4 = (short)piVar2[7];
      }
      *(short *)(in_ECX + 7) = sVar4 + sVar6;
      if (*piVar2 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = *(ushort *)((int)piVar2 + 0x1e);
      }
      if (*piVar1 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(ushort *)((int)piVar1 + 0x1e);
      }
      if (uVar3 < uVar5) {
        uVar3 = uVar5;
      }
      *(ushort *)((int)in_ECX + 0x1e) = uVar3 + 1;
    }
    in_ECX = (int *)in_ECX[2];
  } while (in_ECX != (int *)0x0);
  return;
}


