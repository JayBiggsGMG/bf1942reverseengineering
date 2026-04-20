/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a40a
 * Entry: 0056a40a
 * Naming: address-based
 */


undefined2 FUN_0056a40a(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  ushort uVar3;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x594) != 0) {
    return 0;
  }
  iVar2 = (**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(undefined4 *)(in_ECX + 1000));
  if (((iVar2 != 0) && (*(int **)(iVar2 + 0x4c) != (int *)0x0)) &&
     (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar2 == 0x9497)) {
    fVar4 = (float10)FUN_005b0ca9();
    fVar1 = (float)fVar4;
    fVar4 = (float10)FUN_005b0afb();
    if (fVar4 == (float10)-1.0) {
      uVar3 = (ushort)(fVar1 < 0.0) << 8 | (ushort)(fVar1 == 0.0) << 0xe;
    }
    else {
      uVar3 = (ushort)((float10)fVar1 < fVar4) << 8 | (ushort)((float10)fVar1 == fVar4) << 0xe;
    }
    if (uVar3 == 0) {
      return 0;
    }
  }
  return 1;
}


