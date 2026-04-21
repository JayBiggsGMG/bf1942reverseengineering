// Original: checkAgainstPath
// Cleaned: checkAgainstPath
// Address: 0x08532CB0


/* dice::bf::ai::BotMain::checkAgainstPath(dice::bf::ai::BotMain::Path*, dice::ref2::Pos3 const&,
   float) */

undefined4 __thiscall
dice::bf::ai::BotMain::checkAgainstPath(BotMain *this,Path *param_1,Pos3 *param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  MapPos *local_3c;
  float local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(int *)(param_1 + 0xc) != 3) {
    local_3c = *(MapPos **)(param_1 + 0xa0);
    local_38 = *(float *)(param_1 + 0xa4);
    local_34 = *(int *)(param_1 + 0xa8);
    local_30 = *(int *)(param_1 + 0xac);
    puVar2 = (undefined4 *)
             std::_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
             ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                           *)&local_3c,0);
    iVar1 = *(int *)*puVar2;
    local_2c = *(undefined4 *)(param_1 + 0xa0);
    local_28 = *(undefined4 *)(param_1 + 0xa4);
    local_24 = *(undefined4 *)(param_1 + 0xa8);
    local_20 = *(undefined4 *)(param_1 + 0xac);
    piVar3 = (int *)std::
                    _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                    ::operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                                  *)&local_2c,0);
    local_34 = piVar3[2];
    local_30 = piVar3[3];
    local_40 = (float)*(int *)(*piVar3 + 8);
    local_48 = *(float *)(param_2 + 8);
    local_4c = *(float *)param_2;
    local_50 = local_48 - local_40;
    local_54 = local_4c - (float)iVar1;
    if (local_50 * local_50 + local_54 * local_54 < param_3 * param_3) {
      return 1;
    }
    iVar4 = *(int *)(param_1 + 8);
    if ((iVar4 != 0) ||
       (iVar4 = 1,
       1 < (uint)((*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xb4) >> 2) * -0x55555555 + -0x2a +
                  (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xac) >> 2) * 0x2a +
                 (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa0) >> 2) * -0x55555555))) {
      local_5c = 0.0;
      local_58 = 0.0;
      local_2c = *(undefined4 *)(param_1 + 0xa0);
      local_28 = *(undefined4 *)(param_1 + 0xa4);
      local_24 = *(undefined4 *)(param_1 + 0xa8);
      local_20 = *(undefined4 *)(param_1 + 0xac);
      local_44 = (float)iVar1;
      local_3c = (MapPos *)local_54;
      local_38 = local_50;
      puVar2 = (undefined4 *)
               std::
               _Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>::
               operator+=((_Deque_iterator<dice::bf::ai::MapPos,dice::bf::ai::MapPos&,dice::bf::ai::MapPos*>
                           *)&local_2c,iVar4);
      local_38 = (float)puVar2[1];
      local_3c = (MapPos *)*puVar2;
      local_34 = puVar2[2];
      local_30 = puVar2[3];
      ref2::mapPosToPos2XZ(local_3c,(Pos2 *)&local_5c);
      if (0.0 <= (local_5c - local_44) * (local_4c - local_44) +
                 (local_48 - local_40) * (local_58 - local_40)) {
        return 2;
      }
      return 0;
    }
  }
  return 0;
}

