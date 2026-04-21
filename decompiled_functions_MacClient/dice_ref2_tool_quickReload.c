/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::quickReload
 * Entry: 001e4390
 * Naming: semantic
 */


/* dice::ref2::tool::quickReload(dice::ref2::world::IObjectTemplate const*, __bool8) */

void dice::ref2::tool::quickReload(undefined8 param_1,ulonglong param_2)

{
  IObjectTemplate *pIVar2;
  char cVar9;
  int iVar3;
  float *pfVar4;
  int iVar5;
  string *psVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar1;
  longlong lVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  uint local_110;
  __tree_node_base *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  uint local_fc;
  uint local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  string asStack_d8 [12];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  
  pIVar2 = (IObjectTemplate *)FUN_007a44c8();
  if (pIVar2 != (IObjectTemplate *)0x0) {
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    cVar9 = findObjectFile((string *)&local_108,pIVar2);
    if (cVar9 == '\0') {
      std::string::~string((string *)&local_108);
    }
    else {
      local_fc = 0;
      local_f8 = 0;
      local_f4 = 0;
      iVar3 = (**(code **)(*world::objectManager + 0x28))();
      local_10c = *(__tree_node_base **)(iVar3 + 8);
      dVar12 = 0.0;
      dVar13 = -0.0;
      dVar14 = -2000.0;
      dVar15 = 1000.0;
      dVar16 = 4.0;
      while (local_10c != (__tree_node_base *)(iVar3 + 4)) {
        piVar7 = *(int **)(local_10c + 0x10);
        if ((IObjectTemplate *)piVar7[0x13] == pIVar2) {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x30))(piVar7);
          local_f0 = *pfVar4;
          local_ec = pfVar4[1];
          local_e8 = pfVar4[2];
          iVar5 = (**(code **)(*(int *)pIVar2 + 0x28))(pIVar2,0x947e);
          if (iVar5 != 0) {
            if (((param_2 & 0xff) == 0) && ((*(byte *)(iVar5 + 0xa8) & 1) != 0)) {
              local_cc = (float)((double)local_f0 + dVar12);
              local_9c = (float)dVar13;
              local_c8 = (float)((double)local_ec + dVar15);
              local_c4 = (float)((double)local_e8 + dVar12);
              local_98 = (float)dVar14;
              local_94 = (float)dVar13;
              local_e4 = (float)dVar12;
              local_e0 = (float)dVar12;
              local_dc = (float)dVar12;
              local_a8 = (float)dVar12;
              local_a4 = (float)dVar15;
              local_a0 = (float)dVar12;
              local_b4 = local_f0;
              local_b0 = local_ec;
              local_ac = local_e8;
              local_c0 = local_cc;
              local_bc = local_c8;
              local_b8 = local_c4;
              local_90 = local_9c;
              local_8c = local_98;
              local_88 = local_94;
              cVar9 = getTerrainCollision((Vec3 *)&local_cc,(Vec3 *)&local_9c,(Vec3 *)&local_e4);
              if (cVar9 != '\0') {
                local_ec = (float)((double)local_e0 + dVar16);
                local_f0 = local_e4;
                local_e8 = local_dc;
              }
            }
            local_110 = local_110 & 0xffffff;
            std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::push_back
                      (&local_fc,&local_f0,local_110);
            (**(code **)(*bf::game + 0x54))(bf::game,piVar7);
          }
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_10c);
      }
      (**(code **)(*world::objectManager + 0x60))();
      psVar6 = (string *)(**(code **)(*(int *)pIVar2 + 0x14))(pIVar2);
      std::string::string(asStack_d8,psVar6);
      deleteAllTemplateChildren(pIVar2);
      (**(code **)(*world::objectTemplateManager + 0x44))(world::objectTemplateManager,0);
      (**(code **)(*world::objectTemplateManager + 0x34))(world::objectTemplateManager,pIVar2);
      __ZN4dice4ref24tool19runConFilesFromPathERKSsS4_(&local_108,asStack_d8);
      piVar7 = (int *)(**(code **)(*world::objectTemplateManager + 0x1c))
                                (world::objectTemplateManager,asStack_d8);
      if (piVar7 != (int *)0x0) {
        uVar11 = 0;
        lVar10 = 0;
        if (local_f8 != 0) {
          local_78 = 0.0;
          local_74 = 0.0;
          local_70 = 0.0;
          local_6c = 0.0;
          local_68 = 0.0;
          local_64 = 0.0;
          for (; uVar11 < local_f8; uVar11 = uVar11 + 1) {
            local_84 = 0.0;
            local_80 = 0.0;
            local_7c = 0.0;
            piVar8 = (int *)(**(code **)(*bf::game + 0x50))
                                      (bf::game,piVar7,0.0,0.0,0.0,local_6c,local_68,local_64);
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0x34))(piVar8,(ulonglong)local_fc + lVar10);
              iVar3 = (**(code **)(*piVar7 + 0x28))(piVar7,0x947e);
              if (iVar3 != 0) {
                if (((param_2 & 0xff) == 0) && ((*(byte *)(iVar3 + 0xa8) & 1) != 0)) {
                  if (piVar8 == (int *)0x0) {
                    uVar1 = 0;
                  }
                  else {
                    uVar1 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
                  }
                  bf::disablePhysics(uVar1,1);
                }
                (**(code **)(*world::objectTemplateManager + 0x44))
                          (world::objectTemplateManager,piVar8[0x13]);
              }
            }
            lVar10 = lVar10 + 0xc;
          }
        }
      }
      std::string::~string(asStack_d8);
      std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~__vec_deleter
                ((__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)&local_fc);
      std::string::~string((string *)&local_108);
    }
  }
  FUN_007a4514();
  return;
}


