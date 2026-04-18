// Function: FUN_007f4670
// Address: 007f4670


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_007f4670(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  
  iVar2 = FUN_00836060();
  uVar3 = 0;
  if (iVar2 != 0) {
    fVar1 = *(float *)(param_1 + 4);
    uVar4 = (ushort)(fVar1 < _DAT_008c41ac) << 8 | (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10
            | (ushort)(fVar1 == _DAT_008c41ac) << 0xe;
    uVar3 = (uint)uVar4;
    if (fVar1 < _DAT_008c41ac) {
      return CONCAT31((uint3)(byte)(uVar4 >> 8),1);
    }
  }
  return uVar3;
}


