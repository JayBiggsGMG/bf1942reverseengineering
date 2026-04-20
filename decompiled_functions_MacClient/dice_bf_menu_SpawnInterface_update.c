/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::update
 * Entry: 0045c568
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::update(void*) */

void dice::bf::menu::SpawnInterface::update(void *param_1)

{
  int iVar2;
  char cVar6;
  int iVar3;
  int iVar4;
  longlong lVar1;
  int *piVar5;
  int local_1cc;
  undefined1 *local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  undefined1 *local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  *local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  *local_168;
  int local_164;
  int local_160;
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  *local_15c;
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  *local_158;
  int local_154;
  int local_150;
  undefined1 *local_14c;
  Controls *local_148;
  Controls *local_144;
  Controls *local_140;
  Controls *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int local_118;
  int *local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int *local_fc;
  int *local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_e0;
  undefined1 *local_dc;
  undefined1 *local_d8;
  int local_d4;
  int local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  a_Stack_b4 [4];
  undefined1 auStack_b0 [8];
  string asStack_a8 [12];
  menu amStack_9c [12];
  string asStack_90 [12];
  menu amStack_84 [12];
  string asStack_78 [12];
  menu amStack_6c [108];
  
  if (*(char *)((int)param_1 + 0x1c) == '\0') {
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))();
    if (iVar2 != 0) {
      local_184 = (**(code **)(*ref2::world::playerManager + 0x20))();
      if (*(char *)(local_184 + 0x89) != '\0') {
        local_180 = (**(code **)(*ref2::world::playerManager + 0x20))();
        local_d4 = *(int *)(local_180 + 0x78);
        local_d0 = local_d4;
        piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
        iVar2 = (**(code **)(*piVar5 + 0x3c))();
        if (iVar2 == local_d0) {
          local_cc = *(int **)(hudManager + 0x24);
          local_17c = hudManager;
          local_c8 = local_cc;
          (**(code **)(*local_cc + 0x14))();
        }
        else {
          local_c4 = *(int **)(hudManager + 0xc);
          local_178 = hudManager;
          local_c0 = local_c4;
          (**(code **)(*local_c4 + 0x14))();
        }
        local_bc = *(int **)(hudManager + 8);
        local_174 = hudManager;
        local_b8 = local_bc;
        (**(code **)(*local_bc + 0x14))();
      }
    }
    bfMenu[0x32c] = (BfMenu)0x1;
  }
  else {
    local_1ac = *(int *)(bfMenu + 0x4d0);
    if (*(float *)(local_1ac + 0x40) <= 0.8) {
      bfMenu[0x32c] = (BfMenu)0x1;
    }
    else {
      local_1a4 = menuManager;
      local_148 = *(Controls **)(menuManager + 0x18);
      local_140 = *(Controls **)(menuManager + 0x18);
      local_1a8 = menuManager;
      local_144 = local_148;
      local_13c = local_140;
      Controls::getCommonMouseSensitivity(local_148);
      Controls::setMouse(local_13c,0);
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))();
      if (iVar2 != 0) {
        local_1a0 = (**(code **)(*ref2::world::playerManager + 0x20))();
        local_138 = *(undefined4 *)(local_1a0 + 0x8c);
        *(undefined4 *)((int)param_1 + 0x5c) = local_138;
        local_134 = local_138;
      }
      cVar6 = BfMenu::startingCampaign(bfMenu);
      if ((cVar6 == '\0') && (cVar6 = BfMenu::startingSkirmish(bfMenu), cVar6 == '\0')) {
        *(undefined1 *)((int)param_1 + 8) = 1;
      }
      else {
        *(undefined1 *)((int)param_1 + 8) = 0;
      }
      local_130 = *(int **)(hudManager + 0x24);
      local_19c = hudManager;
      local_12c = local_130;
      (**(code **)(*local_130 + 0x18))();
      local_128 = *(int **)(hudManager + 8);
      local_198 = hudManager;
      local_124 = local_128;
      (**(code **)(*local_128 + 0x18))();
      bfMenu[0x32c] = (BfMenu)0x0;
      local_120 = *(int **)(hudManager + 0x2c);
      local_194 = hudManager;
      local_11c = local_120;
      (**(code **)(*local_120 + 0x18))();
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
      _memset((void *)((int)param_1 + 100),0,0x14);
      local_114 = &local_170;
      local_118 = iVar2 + 4;
      local_1c0 = *(int *)(iVar2 + 8);
      local_1cc = local_1c0;
      local_170 = local_1c0;
      local_164 = local_1c0;
      local_154 = local_1c0;
      while( true ) {
        local_1b8 = iVar2 + 4;
        local_16c = local_1b8;
        local_160 = local_1b8;
        local_150 = local_1b8;
        local_ec = local_1b8;
        if (local_1cc == local_1b8) break;
        local_110 = local_1cc + 8;
        iVar3 = getBFPlayer(*(IPlayer **)(local_1cc + 8));
        iVar4 = (**(code **)(*ref2::world::playerManager + 0x20))();
        if (iVar4 != 0) {
          local_190 = (**(code **)(*ref2::world::playerManager + 0x20))();
          local_10c = *(int *)(local_190 + 0x8c);
          local_104 = *(int *)(iVar3 + 0x8c);
          local_108 = local_10c;
          if ((local_104 == local_10c) &&
             (iVar4 = (**(code **)(*ref2::world::playerManager + 0x20))(), iVar3 != iVar4)) {
            local_18c = *(int *)(iVar3 + 0x78);
            local_fc = *(int **)(local_18c + 0x4c);
            local_100 = local_18c;
            local_f8 = local_fc;
            iVar4 = (**(code **)(*local_fc + 0xc))();
            if (iVar4 == 0x9493) {
              local_f4 = *(int *)(iVar3 + 0x78);
              local_f0 = *(int *)(local_f4 + 0x250);
              *(int *)((int)param_1 + local_f0 * 4 + 100) =
                   *(int *)((int)param_1 + local_f0 * 4 + 100) + 1;
            }
          }
        }
        local_1bc = local_1cc;
        local_1cc = *(int *)(local_1cc + 4);
      }
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))();
      lVar1 = (**(code **)(*game + 0x94))();
      local_188 = a_Stack_b4;
      local_e8 = (undefined4)lVar1;
      local_e4 = (undefined4)(lVar1 + 8);
      local_168 = local_188;
      local_15c = local_188;
      local_158 = local_188;
      __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EEC2ERKSK_RKSaIS3_E
                (local_188,lVar1 + 8,lVar1);
      __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4copyERKSL_
                (local_158,lVar1);
      if (iVar2 != 0) {
        for (iVar3 = 0; iVar3 < 5; iVar3 = iVar3 + 1) {
          local_e0 = *(int *)(iVar2 + 0x8c);
          local_1b4 = iVar3 + local_e0 * 0x100;
          __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
                    (&local_1c4,a_Stack_b4,&local_1b4);
          local_1b0 = auStack_b0;
          local_14c = local_1b0;
          local_dc = local_1b0;
          if (local_1c4 != auStack_b0) {
            local_d8 = local_1c4 + 0xc;
            lVar1 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,ZEXT48(local_1c4) + 0x10);
            if (lVar1 != 0) {
              ref2::world::KitTemplate::getKitIcon((int)asStack_a8);
              menu::set(amStack_9c,*(Ref2System **)((int)param_1 + 4),
                        *(StringData **)((int)param_1 + iVar3 * 4 + 0xb4),asStack_a8);
              std::string::assign((string *)((int)param_1 + iVar3 * 0xc + 0x78),(string *)amStack_9c
                                 );
              std::string::~string((string *)amStack_9c);
              std::string::~string(asStack_a8);
              ref2::world::KitTemplate::getKitName((int)asStack_90);
              menu::set(amStack_84,*(Ref2System **)((int)param_1 + 4),
                        *(StringData **)((int)param_1 + iVar3 * 4 + 0x104),asStack_90);
              std::string::assign((string *)((int)param_1 + iVar3 * 0xc + 200),(string *)amStack_84)
              ;
              std::string::~string((string *)amStack_84);
              std::string::~string(asStack_90);
              ref2::world::KitTemplate::getKitActiveName((int)asStack_78);
              menu::set(amStack_6c,*(Ref2System **)((int)param_1 + 4),
                        *(StringData **)((int)param_1 + iVar3 * 4 + 0x154),asStack_78);
              std::string::assign((string *)((int)param_1 + iVar3 * 0xc + 0x118),
                                  (string *)amStack_6c);
              std::string::~string((string *)amStack_6c);
              std::string::~string(asStack_78);
            }
          }
        }
      }
      std::
      __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      ::~__tree_deleter(a_Stack_b4);
    }
  }
  return;
}


