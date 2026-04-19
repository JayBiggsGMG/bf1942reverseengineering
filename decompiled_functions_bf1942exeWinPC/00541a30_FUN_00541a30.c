// Function: FUN_00541a30
// Address: 00541a30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00541a30(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar3 + 0x2ac) != -0x40800000) {
    fVar1 = *(float *)(iVar3 + 0x2ac);
    fVar2 = (float)_DAT_009a2160 - *(float *)(param_1 + 0x13c);
    iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),
                     (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 >= fVar1) {
      return iVar3;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


