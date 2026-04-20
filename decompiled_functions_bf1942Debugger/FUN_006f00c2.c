/*
 * Program: BF1942_r.exe
 * Function: FUN_006f00c2
 * Entry: 006f00c2
 * Naming: address-based
 */


uint FUN_006f00c2(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined2 uVar6;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  int in_EDX;
  
  iVar3 = *(int *)(in_ECX + 0x28);
  if ((iVar3 == 0) && (uVar4 = 0, *(int *)(in_EDX + 0x28) == 1)) {
LAB_006f00f4:
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if ((*(int *)(in_EDX + 0x28) == 0) && (iVar3 == 1)) {
    return 0;
  }
  uVar6 = (undefined2)((uint)iVar3 >> 0x10);
  if (*(float *)(in_EDX + 0x20) == 0.0) {
    fVar1 = *(float *)(in_ECX + 0x20);
    uVar4 = CONCAT22(uVar6,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 != 0.0) goto LAB_006f00f4;
  }
  else {
    if (*(float *)(in_ECX + 0x20) != 0.0) {
      uVar5 = *(uint *)(in_ECX + 0x24);
      if (*(uint *)(in_EDX + 0x24) <= uVar5) {
        if (uVar5 == *(uint *)(in_EDX + 0x24)) {
          fVar1 = *(float *)(in_ECX + 0x20);
          fVar2 = *(float *)(in_EDX + 0x20);
          uVar5 = CONCAT22((short)(uVar5 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
          if (fVar1 < fVar2) goto LAB_006f0125;
        }
        return uVar5 & 0xffffff00;
      }
LAB_006f0125:
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    fVar1 = *(float *)(in_EDX + 0x20);
    if (fVar1 != 0.0) {
      return CONCAT22(uVar6,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
    }
  }
  return CONCAT31((int3)(*(uint *)(in_ECX + 0x24) >> 8),
                  *(uint *)(in_ECX + 0x24) < *(uint *)(in_EDX + 0x24));
}


