/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::prevCamera
 * Entry: 0041985c
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::prevCamera() */

void __thiscall dice::bf::MenuMapNode::prevCamera(MenuMapNode *this)

{
  int *piVar1;
  int iVar2;
  int *local_198;
  int *local_194;
  int *local_190;
  int *local_18c;
  int local_188;
  int *local_184;
  int *local_180;
  int *local_17c;
  int *local_178;
  int *local_174;
  int *local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  int *local_160;
  int **local_15c;
  int **local_158;
  int *local_154;
  int **local_150;
  int **local_14c;
  int **local_148;
  int **local_144;
  int **local_140;
  int **local_13c;
  int *local_138;
  int *local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  int local_124;
  int *local_120;
  int *local_11c;
  int *local_118;
  int *local_114;
  int *local_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  int *local_f4;
  int local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  int *local_6c;
  int local_68;
  int *local_64;
  int *local_5c;
  int local_58;
  int *local_54;
  int local_50;
  int *local_4c;
  int *local_44;
  
  piVar1 = (int *)(**(code **)(*game + 0x90))();
  local_138 = piVar1 + 1;
  local_12c = local_138;
  local_6c = local_138;
  iVar2 = BfMenu::getLocalPlayer();
  if ((*(int *)(this + 0x104) == 0) && (local_124 = *piVar1, local_128 = piVar1, local_124 != 0)) {
    local_17c = &local_70;
    local_120 = &local_70;
    local_11c = &local_70;
    local_70 = *local_6c;
    local_114 = (int *)(local_70 + 8);
    local_118 = local_17c;
    local_110 = local_114;
    local_10c = local_114;
    local_108 = local_114;
    local_104 = local_114;
    if (iVar2 != 0) {
      local_100 = *(int *)(iVar2 + 0x8c);
      local_fc = *(int *)(*local_114 + 0x134);
      if (local_fc == local_100) {
        local_f8 = *(undefined4 *)(*local_114 + 0x48);
        *(undefined4 *)(this + 0x104) = local_f8;
        selectCamera(this,0);
        return;
      }
    }
  }
  local_f0 = *piVar1;
  if (local_f0 != 1) {
    while( true ) {
      local_180 = (int *)piVar1[2];
      local_14c = &local_184;
      local_150 = &local_180;
      local_184 = local_6c;
      if (local_6c == local_180) break;
      local_178 = &local_70;
      local_ec = &local_70;
      local_e8 = &local_70;
      local_68 = *local_6c;
      local_e0 = (int *)(local_68 + 8);
      if (iVar2 != 0) {
        local_cc = *(int *)(iVar2 + 0x8c);
        local_c8 = *(int *)(*local_e0 + 0x134);
        if ((local_c8 == local_cc) &&
           (local_c4 = *(int *)(*local_e0 + 0x48), *(int *)(this + 0x104) == local_c4)) {
          local_15c = &local_194;
          local_158 = &local_198;
          local_198 = (int *)*local_6c;
          local_c0 = piVar1 + 1;
          local_64 = local_6c;
          local_194 = (int *)piVar1[2];
          local_174 = local_194;
          local_170 = local_194;
          local_164 = local_180;
          local_160 = local_180;
          local_148 = local_15c;
          local_144 = local_158;
          local_140 = local_150;
          local_13c = local_14c;
          local_134 = local_194;
          local_130 = local_180;
          local_f4 = piVar1;
          local_e4 = local_178;
          local_dc = local_e0;
          local_d8 = local_e0;
          local_d4 = local_e0;
          local_d0 = local_e0;
          local_6c = local_198;
          local_5c = local_194;
          local_44 = local_180;
          if (local_198 == local_194) {
            local_190 = piVar1 + 1;
            local_16c = &local_58;
            local_58 = *local_190;
            local_a0 = local_58 + 8;
            local_188 = *(int *)(local_58 + 8);
            local_90 = *(undefined4 *)(local_188 + 0x48);
            *(undefined4 *)(this + 0x104) = local_90;
            local_18c = local_190;
            local_154 = local_190;
            local_bc = local_190;
            local_b8 = local_16c;
            local_b4 = local_16c;
            local_b0 = local_16c;
            local_ac = local_16c;
            local_a8 = local_16c;
            local_a4 = local_16c;
            local_9c = local_a0;
            local_98 = local_a0;
            local_94 = local_a0;
            local_8c = local_90;
            local_70 = local_68;
            local_54 = local_190;
            selectCamera(this,0);
            return;
          }
          local_168 = &local_70;
          local_70 = *local_198;
          local_84 = local_70 + 8;
          local_74 = *(undefined4 *)(*(int *)(local_70 + 8) + 0x48);
          *(undefined4 *)(this + 0x104) = local_74;
          local_88 = local_168;
          local_80 = local_84;
          local_7c = local_84;
          local_78 = local_84;
          selectCamera(this,0);
          return;
        }
      }
      local_4c = local_6c;
      local_6c = (int *)*local_6c;
      local_50 = local_68;
    }
  }
  return;
}


