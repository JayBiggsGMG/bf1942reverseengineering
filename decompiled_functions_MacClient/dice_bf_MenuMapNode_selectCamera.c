/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::selectCamera
 * Entry: 00419bc4
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::selectCamera(__bool8) */

undefined1 __thiscall dice::bf::MenuMapNode::selectCamera(MenuMapNode *this,char param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  Projectile *this_00;
  double dVar4;
  char cStack0000001f;
  undefined1 *local_238;
  undefined4 local_1fc;
  int local_1f8;
  undefined1 *local_1f4;
  undefined1 auStack_1f0 [4];
  undefined1 *local_1ec;
  undefined1 *local_1e8;
  undefined1 auStack_1e4 [4];
  undefined1 *local_1e0;
  undefined1 *local_1dc;
  undefined1 *local_1d8;
  undefined1 *local_1d4;
  undefined1 auStack_1d0 [4];
  undefined1 *local_1cc;
  undefined1 *local_1c8;
  undefined1 auStack_1c4 [4];
  undefined1 *local_1c0;
  undefined1 *local_1bc;
  undefined1 auStack_1b8 [4];
  undefined1 *local_1b4;
  undefined1 *local_1b0;
  undefined4 local_1ac;
  int local_1a8;
  undefined1 *local_1a4;
  undefined1 *local_1a0;
  undefined1 *local_19c;
  undefined1 *local_198;
  undefined1 *local_194;
  undefined1 *local_190;
  undefined1 *local_18c;
  undefined1 *local_188;
  undefined1 *local_184;
  undefined1 *local_180;
  undefined1 *local_17c;
  undefined1 *local_178;
  undefined1 *local_174;
  int local_170;
  int local_16c;
  int *local_168;
  int *local_164;
  int local_160;
  undefined4 *local_15c;
  undefined4 *local_158;
  undefined1 *local_154;
  undefined1 *local_150;
  undefined1 **local_14c;
  undefined1 **local_148;
  undefined1 *local_144;
  undefined1 **local_140;
  undefined1 **local_13c;
  int *local_138;
  int local_134;
  undefined1 *local_130;
  undefined1 **local_12c;
  undefined1 **local_128;
  undefined1 *local_124;
  undefined1 **local_120;
  undefined1 **local_11c;
  undefined1 *local_118;
  int *local_114;
  int *local_110;
  int local_10c;
  int local_108;
  int *local_104;
  int *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined1 *local_f0;
  undefined4 local_ec;
  int local_e8;
  int local_e4;
  string *local_e0;
  wstring *local_dc;
  undefined4 local_d8;
  undefined1 *local_d4;
  undefined1 **local_d0;
  undefined1 **local_cc;
  undefined1 **local_c8;
  undefined1 *local_c4;
  undefined1 **local_c0;
  undefined1 **local_bc;
  undefined1 *local_b8;
  undefined1 **local_b4;
  undefined1 **local_b0;
  int local_ac;
  undefined1 auStack_a8 [4];
  undefined1 *local_a4;
  wstring awStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  wstring awStack_7c [12];
  string asStack_70 [12];
  wstring awStack_64 [12];
  wstring awStack_58 [16];
  longlong local_48;
  
  cStack0000001f = param_2;
  iVar1 = (**(code **)(*game + 0x90))();
  local_170 = iVar1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((allocator *)&local_ac);
  local_1f8 = iVar1 + 4;
  local_160 = iVar1 + 4;
  local_164 = &local_1f8;
  local_158 = &local_1fc;
  local_1ac = *(undefined4 *)(iVar1 + 8);
  local_168 = &local_1f8;
  local_15c = &local_1fc;
  local_1a8 = local_1f8;
  local_16c = local_1f8;
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
            ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_ac,local_1fc,local_1f8);
  local_154 = auStack_a8;
  local_1a4 = local_a4;
  local_1f4 = local_a4;
  piVar2 = (int *)BfMenu::getLocalPlayer();
  if (piVar2 == (int *)0x0) {
    local_1e8 = auStack_a8;
    local_144 = auStack_a8;
    local_14c = &local_1e8;
    local_148 = &local_1e8;
    local_140 = &local_1ec;
    local_13c = &local_1ec;
    local_1a0 = local_a4;
    local_1ec = local_a4;
    local_19c = local_1e8;
    local_150 = local_1e8;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_1f0,&local_ac);
  }
  else {
    local_138 = &local_ac;
    local_134 = local_ac;
    if (local_ac == 0) {
      local_1dc = auStack_a8;
      local_124 = auStack_a8;
      local_12c = &local_1dc;
      local_128 = &local_1dc;
      local_120 = &local_1e0;
      local_11c = &local_1e0;
      local_198 = local_a4;
      local_1e0 = local_a4;
      local_194 = local_1dc;
      local_130 = local_1dc;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_1e4,&local_ac);
    }
    else {
      local_118 = auStack_a8;
      local_178 = local_a4;
      local_1d8 = local_a4;
      for (local_238 = local_a4; local_1d4 = auStack_a8, this_00 = (Projectile *)0x0,
          local_238 != auStack_a8; local_238 = *(undefined1 **)(local_238 + 4)) {
        local_114 = (int *)(local_238 + 8);
        this_00 = (Projectile *)*local_114;
        local_110 = local_114;
        if (*(int *)(this + 0x104) == 0) {
          local_10c = piVar2[0x23];
          local_108 = *(int *)(this_00 + 0x134);
          if (local_108 == local_10c) {
            local_104 = (int *)(local_238 + 8);
            local_fc = *(undefined4 *)(*local_104 + 0x48);
            *(undefined4 *)(this + 0x104) = local_fc;
            local_100 = local_104;
            local_f8 = local_fc;
            break;
          }
        }
        else {
          local_f4 = *(int *)(this_00 + 0x48);
          if (*(int *)(this + 0x104) == local_f4) break;
        }
      }
      local_174 = local_1d4;
      local_f0 = local_1d4;
      if ((((this[0x10c] != (MenuMapNode)0x0) && (cStack0000001f != '\0')) ||
          (this_00 == (Projectile *)0x0)) ||
         (dVar4 = (double)ref2::world::Projectile::getTime(this_00), dVar4 < 0.0)) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
        if (((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0x3c))(), iVar1 != 0)) &&
           (game != (int *)0x0)) {
          (**(code **)(*game + 0x9c))(game,0xffffffffffffffff);
        }
        local_1bc = auStack_a8;
        local_c0 = &local_1bc;
        local_bc = &local_1c0;
        *(undefined4 *)(this + 0x104) = 0;
        this[0x10c] = (MenuMapNode)0x0;
        local_188 = local_a4;
        local_1c0 = local_a4;
        local_184 = local_1bc;
        local_c4 = local_1bc;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_1c4,&local_ac,local_bc,local_c0);
      }
      else {
        local_ec = *(undefined4 *)(this_00 + 0x110);
        piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))();
        if (piVar3 != (int *)0x0) {
          local_e8 = piVar3[0x23];
          local_e4 = piVar2[0x23];
          if (local_e4 == local_e8) {
            std::string::string(asStack_94,"SCOUT");
            local_e0 = asStack_94;
            ref2::Locale::getWideLocale(asStack_88);
            std::operator+(awStack_7c,(wchar_t *)asStack_88);
            (**(code **)(*piVar3 + 0x1c))(piVar3);
            BfMenu::stringToWideString(asStack_70);
            std::operator+(awStack_64,awStack_7c,asStack_70);
            std::operator+(awStack_a0,(wchar_t *)awStack_64);
            std::wstring::~wstring(awStack_64);
            std::wstring::~wstring((wstring *)asStack_70);
            std::wstring::~wstring(awStack_7c);
            std::wstring::~wstring((wstring *)asStack_88);
            std::string::~string(asStack_94);
            std::wstring::wstring(awStack_58,awStack_a0);
            local_dc = awStack_58;
            dVar4 = (double)ref2::world::Projectile::getTime(this_00);
            local_48 = (longlong)(int)dVar4;
            BfMenu::setCameraTimer(*(BfMenu **)(this + 0x24),local_dc,(int)dVar4);
            std::wstring::~wstring(awStack_58);
            piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
            piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
            if (((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0x3c))(), iVar1 != 0)) &&
               (game != (int *)0x0)) {
              local_d8 = *(undefined4 *)(this_00 + 0x48);
              (**(code **)(*game + 0x9c))();
            }
            this[0x10c] = (MenuMapNode)0x1;
            std::wstring::~wstring(awStack_a0);
            local_d0 = &local_1c8;
            local_1c8 = auStack_a8;
            local_cc = &local_1c8;
            local_c8 = &local_1cc;
            local_190 = local_a4;
            local_1cc = local_a4;
            local_18c = local_1c8;
            local_d4 = local_1c8;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                      (auStack_1d0,&local_ac);
            return 1;
          }
        }
        local_1b0 = auStack_a8;
        local_b4 = &local_1b0;
        local_b0 = &local_1b4;
        local_180 = local_a4;
        local_1b4 = local_a4;
        local_17c = local_1b0;
        local_b8 = local_1b0;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_1b8,&local_ac);
      }
    }
  }
  return 0;
}


