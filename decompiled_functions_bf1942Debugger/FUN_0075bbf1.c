/*
 * Program: BF1942_r.exe
 * Function: FUN_0075bbf1
 * Entry: 0075bbf1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0075bbf1(void)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_8;
  
  local_8 = 0.0;
  iVar4 = DAT_00bfe838 + -1;
  iVar6 = 0;
  iVar3 = DAT_00bfe838;
  if (0 < iVar4) {
    do {
      iVar5 = 0;
      if (0 < iVar4) {
        do {
          uVar2 = FUN_00714d6e(iVar5,iVar6);
          if (local_8 < (float)uVar2 * _DAT_00d0768c) {
            local_8 = (float)uVar2 * _DAT_00d0768c;
          }
          iVar5 = iVar5 + 1;
          iVar3 = DAT_00bfe838;
        } while (iVar5 < DAT_00bfe838 + -1);
      }
      iVar6 = iVar6 + 1;
      iVar4 = iVar3 + -1;
    } while (iVar6 < iVar4);
  }
  *(undefined1 *)(in_ECX + 0x4c) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  fVar1 = (float)DAT_00bfe838;
  *(undefined1 *)(in_ECX + 0x4c) = 1;
  *(float *)(in_ECX + 0x38) = fVar1 - 1.0;
  *(float *)(in_ECX + 0x3c) = local_8;
  *(float *)(in_ECX + 0x40) = fVar1 - 1.0;
  return CONCAT31((int3)((uint)(in_ECX + 0x2c) >> 8),1);
}


