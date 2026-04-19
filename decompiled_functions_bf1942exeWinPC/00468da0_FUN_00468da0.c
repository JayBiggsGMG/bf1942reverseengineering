// Function: FUN_00468da0
// Address: 00468da0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00468da0(int param_1,uint param_2)

{
  float fVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)0x0;
  if (*(uint **)(param_1 + 0x130) != (uint *)0x0) {
    puVar4 = (uint *)**(uint **)(param_1 + 0x130);
  }
  puVar2 = *(uint **)(param_1 + 0x130);
  while( true ) {
    if (puVar4 == puVar2) {
      return (uint)puVar2 & 0xffffff00;
    }
    if (param_2 == puVar4[2]) break;
    puVar4 = (uint *)*puVar4;
  }
  fVar1 = (float)puVar4[3];
  if (fVar1 < _DAT_008c41ac != (fVar1 == _DAT_008c41ac)) {
    uVar3 = FUN_00468b20(puVar4 + 2);
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(CONCAT22((short)((uint)puVar2 >> 0x10),
                                  (ushort)(fVar1 < _DAT_008c41ac) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
                                  (ushort)(fVar1 == _DAT_008c41ac) << 0xe) >> 8),1);
}


