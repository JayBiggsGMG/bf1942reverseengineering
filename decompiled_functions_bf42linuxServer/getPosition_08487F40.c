// Original: getPosition
// Cleaned: getPosition
// Address: 0x08487F40


/* dice::bf::ai::StrategicMap::getPosition(dice::bf::ai::MapPos const&, int) const */

void dice::bf::ai::StrategicMap::getPosition(MapPos *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *in_stack_0000000c;
  int in_stack_00000010;
  
  uVar2 = in_stack_0000000c[2];
  iVar3 = ((((int)uVar2 >> 6) << ((byte)*(undefined4 *)(param_2 + 0x10) & 0x1f)) +
          ((int)*in_stack_0000000c >> 6)) * 0x10 + *(int *)(param_2 + 4);
  bVar1 = *(byte *)(iVar3 + 5 + in_stack_00000010 * 2);
  *(uint *)param_1 =
       (*in_stack_0000000c & 0xffffffc0) + (*(byte *)(in_stack_00000010 * 2 + 4 + iVar3) & 0x3f);
  *(int *)(param_1 + 4) = in_stack_00000010;
  *(uint *)(param_1 + 8) = (uVar2 & 0xffffffc0) + (bVar1 & 0x3f);
  return;
}

