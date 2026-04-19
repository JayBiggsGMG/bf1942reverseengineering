// Function: FUN_007f4620
// Address: 007f4620


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_007f4620(int param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  ushort uVar4;
  
  uVar3 = FUN_00836060();
  if (uVar3 == 0) {
    fVar1 = *(float *)(param_1 + 4);
    bVar2 = fVar1 < _DAT_008c41ac;
    uVar4 = (ushort)bVar2 << 8 | (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
            (ushort)(fVar1 == _DAT_008c41ac) << 0xe;
    uVar3 = (uint)uVar4;
    if (param_3 == '\0') {
      if (!bVar2) goto LAB_007f4661;
    }
    else if (bVar2) goto LAB_007f4661;
    *(float *)(param_1 + 4) = -(*(float *)(param_1 + 4) + _DAT_008c53c8);
    return CONCAT31((uint3)(byte)(uVar4 >> 8),1);
  }
LAB_007f4661:
  return uVar3 & 0xffffff00;
}


