/*
 * Program: BF1942_r.exe
 * Function: FUN_008f54ce
 * Entry: 008f54ce
 * Naming: address-based
 */


uint FUN_008f54ce(undefined4 param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = FUN_00909311(param_1,param_2);
  if (((char)uVar3 != '\0') && (uVar3 = *param_2, uVar3 == *(uint *)(in_ECX + 8))) {
    fVar1 = (float)param_2[2];
    fVar2 = (float)*(int *)(in_ECX + 0xc);
    uVar3 = CONCAT22((short)(uVar3 >> 0x10),
                     (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 == fVar1) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


