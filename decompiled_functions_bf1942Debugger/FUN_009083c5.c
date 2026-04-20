/*
 * Program: BF1942_r.exe
 * Function: FUN_009083c5
 * Entry: 009083c5
 * Naming: address-based
 */


uint FUN_009083c5(undefined4 param_1,char param_2)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int in_ECX;
  ushort uVar4;
  
  uVar3 = FUN_008ff32a();
  if (uVar3 == 0) {
    fVar1 = *(float *)(in_ECX + 4);
    bVar2 = fVar1 < 0.0;
    uVar4 = (ushort)bVar2 << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
    uVar3 = (uint)uVar4;
    if (param_2 == '\0') {
      if (bVar2) goto LAB_009083f7;
    }
    else if (!bVar2) {
LAB_009083f7:
      *(float *)(in_ECX + 4) = -(*(float *)(in_ECX + 4) + 1.0);
      return CONCAT31((uint3)(byte)(uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


