// Original: getCoordFromSquareId
// Cleaned: getCoordFromSquareId
// Address: 0x086599C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAIMap::getCoordFromSquareId(int) */

int dice::bf::ai::SAIMap::getCoordFromSquareId(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  iVar3 = *(int *)(in_stack_00000008 + 4);
  fVar1 = *(float *)(in_stack_00000008 + 0x20);
  fVar4 = fVar1 * _DAT_086648e8;
  fVar2 = *(float *)(in_stack_00000008 + 0x10);
  *(float *)param_1 =
       (float)(in_stack_0000000c % iVar3) * *(float *)(in_stack_00000008 + 0x1c) +
       *(float *)(in_stack_00000008 + 0xc) + *(float *)(in_stack_00000008 + 0x1c) * _DAT_086648e8;
  *(float *)(param_1 + 4) = (float)(in_stack_0000000c / iVar3) * fVar1 + fVar2 + fVar4;
  return param_1;
}

