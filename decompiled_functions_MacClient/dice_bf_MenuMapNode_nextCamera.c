/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::nextCamera
 * Entry: 00419638
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::nextCamera() */

void __thiscall dice::bf::MenuMapNode::nextCamera(MenuMapNode *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_e0;
  int local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  int local_bc;
  int *local_b8;
  int local_b4;
  int *local_b0;
  int *local_ac;
  int local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int local_90;
  int *local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  int *local_78;
  int local_74;
  int local_70;
  int local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  undefined4 local_4c;
  int *local_48;
  
  piVar2 = (int *)(**(code **)(*game + 0x90))();
  local_e0 = (int *)piVar2[2];
  local_94 = piVar2 + 1;
  local_b0 = local_e0;
  local_a0 = local_e0;
  iVar3 = BfMenu::getLocalPlayer();
  if ((*(int *)(this + 0x104) == 0) && (local_90 = *piVar2, local_90 != 0)) {
    local_8c = local_e0 + 2;
    if (iVar3 != 0) {
      local_88 = *(int *)(iVar3 + 0x8c);
      local_84 = *(int *)(local_e0[2] + 0x134);
      if (local_84 == local_88) {
        local_80 = *(undefined4 *)(local_e0[2] + 0x48);
        *(undefined4 *)(this + 0x104) = local_80;
        selectCamera(this,0);
        return;
      }
    }
  }
  local_7c = *piVar2;
  if (local_7c != 1) {
    while (local_c4 = piVar2 + 1, local_e0 != local_c4) {
      local_78 = local_e0 + 2;
      if (iVar3 != 0) {
        local_74 = *(int *)(iVar3 + 0x8c);
        local_70 = *(int *)(local_e0[2] + 0x134);
        if ((local_70 == local_74) &&
           (local_6c = *(int *)(local_e0[2] + 0x48), *(int *)(this + 0x104) == local_6c)) {
          local_ac = piVar2 + 1;
          piVar1 = (int *)local_e0[1];
          local_c0 = local_c4;
          local_a4 = local_c4;
          local_9c = local_ac;
          local_98 = local_c4;
          local_68 = local_ac;
          local_48 = local_c4;
          if (piVar1 == local_ac) {
            local_cc = piVar2[2];
            local_b8 = &local_cc;
            local_60 = local_cc + 8;
            local_b4 = *(int *)(local_cc + 8);
            local_58 = *(undefined4 *)(local_b4 + 0x48);
            *(undefined4 *)(this + 0x104) = local_58;
            local_bc = local_cc;
            local_a8 = local_cc;
            local_64 = local_b8;
            local_5c = local_60;
            local_54 = local_58;
            selectCamera(this,0);
            return;
          }
          local_50 = piVar1 + 2;
          local_4c = *(undefined4 *)(piVar1[2] + 0x48);
          *(undefined4 *)(this + 0x104) = local_4c;
          selectCamera(this,0);
          return;
        }
      }
      local_c8 = local_e0;
      local_e0 = (int *)local_e0[1];
    }
  }
  return;
}


