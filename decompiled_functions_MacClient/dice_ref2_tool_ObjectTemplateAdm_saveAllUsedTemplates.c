/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveAllUsedTemplates
 * Entry: 00210b80
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveAllUsedTemplates(std::string const&) const */

undefined8 __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveAllUsedTemplates(ObjectTemplateAdm *this,string *param_1)

{
  undefined1 *puVar1;
  AITemplatePlugInManager *this_00;
  AITemplateManager *this_01;
  KitTemplateManager *this_02;
  WeaponTemplateManager *this_03;
  char cVar7;
  undefined8 uVar2;
  int *piVar3;
  byte *pbVar4;
  size_t sVar5;
  int iVar6;
  string *this_04;
  ulonglong uVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  File aFStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 *local_e8;
  undefined1 *local_e4;
  undefined1 auStack_e0 [4];
  undefined1 *local_dc;
  undefined1 *local_d8;
  undefined1 auStack_d4 [4];
  undefined1 *local_d0;
  undefined1 *local_cc;
  undefined1 auStack_c8 [4];
  undefined1 *local_c4;
  undefined1 *local_c0;
  undefined4 *local_bc;
  int local_b8;
  undefined4 local_b4;
  string *local_b0;
  int local_ac;
  undefined4 local_a8;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 *local_9c;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 *local_90;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 *local_84;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 *local_78;
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  io::File::File(aFStack_f0);
  cVar7 = io::File::open(aFStack_f0,param_1,0,2,0);
  piVar10 = world::objectTemplateManager;
  if (cVar7 == '\0') {
    io::File::~File(aFStack_f0);
    uVar2 = 0;
  }
  else {
    local_bc = (undefined4 *)0x0;
    local_b8 = 0;
    local_b4 = 0;
    local_f4 = (uint)local_f4._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (&local_bc,2000,local_f4);
    (**(code **)(*piVar10 + 0x58))(piVar10,&local_bc);
    local_b0 = (string *)0x0;
    local_ac = 0;
    local_a8 = 0;
    for (puVar9 = local_bc; puVar9 != local_bc + local_b8; puVar9 = puVar9 + 1) {
      uVar2 = (**(code **)(*(int *)*puVar9 + 0x14))();
      pbVar4 = (byte *)(**(code **)(*piVar10 + 0x54))(piVar10,uVar2);
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        uVar8 = (ulonglong)*pbVar4 & 0x7f;
      }
      else {
        uVar8 = (ulonglong)*(uint *)(pbVar4 + 4);
      }
      if (uVar8 != 0) {
        std::string::string(asStack_68,"objects/");
        sVar5 = _strlen("objects/");
        iVar6 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_i(asStack_68,pbVar4,sVar5);
        std::string::~string(asStack_68);
        if (iVar6 == 0) {
          uVar8 = ZEXT48(local_b0);
          while (((uVar8 & 0xffffffff) != ZEXT48(local_b0 + local_ac * 0xc) &&
                 (cVar7 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar8,pbVar4), cVar7 == '\0'))) {
            uVar8 = uVar8 + 0xc;
          }
          if ((uVar8 & 0xffffffff) == ZEXT48(local_b0 + local_ac * 0xc)) {
            local_110 = local_110 & 0xffffff;
            std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                      (&local_b0,pbVar4,local_110);
          }
        }
      }
    }
    piVar3 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x24))();
    for (piVar10 = (int *)*piVar3; piVar10 != (int *)(*piVar3 + piVar3[1] * 4);
        piVar10 = piVar10 + 1) {
      if (*piVar10 != 0) {
        pbVar4 = (byte *)(**(code **)(*geom::geometryTemplateManager + 0x28))();
        if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
          uVar8 = (ulonglong)*pbVar4 & 0x7f;
        }
        else {
          uVar8 = (ulonglong)*(uint *)(pbVar4 + 4);
        }
        if (uVar8 != 0) {
          std::string::string(asStack_5c,"objects/");
          sVar5 = _strlen("objects/");
          iVar6 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_i(asStack_5c,pbVar4,sVar5);
          std::string::~string(asStack_5c);
          if (iVar6 == 0) {
            uVar8 = ZEXT48(local_b0);
            while (((uVar8 & 0xffffffff) != ZEXT48(local_b0 + local_ac * 0xc) &&
                   (cVar7 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar8,pbVar4), cVar7 == '\0')))
            {
              uVar8 = uVar8 + 0xc;
            }
            if ((uVar8 & 0xffffffff) == ZEXT48(local_b0 + local_ac * 0xc)) {
              local_10c = local_10c & 0xffffff;
              std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                        (&local_b0,pbVar4,local_10c);
            }
          }
        }
      }
    }
    piVar3 = (int *)(**(code **)(*io::networkableInfoManager + 0x30))();
    for (piVar10 = (int *)*piVar3; this_01 = bf::ai::AITemplateManager::m_instance,
        piVar10 != (int *)(*piVar3 + piVar3[1] * 4); piVar10 = piVar10 + 1) {
      if ((int *)*piVar10 != (int *)0x0) {
        uVar2 = (**(code **)(*(int *)*piVar10 + 0x10))();
        pbVar4 = (byte *)(**(code **)(*io::networkableInfoManager + 0x2c))
                                   (io::networkableInfoManager,uVar2);
        if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
          uVar8 = (ulonglong)*pbVar4 & 0x7f;
        }
        else {
          uVar8 = (ulonglong)*(uint *)(pbVar4 + 4);
        }
        if (uVar8 != 0) {
          std::string::string(asStack_50,"objects/");
          sVar5 = _strlen("objects/");
          iVar6 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_i(asStack_50,pbVar4,sVar5);
          std::string::~string(asStack_50);
          if (iVar6 == 0) {
            uVar8 = ZEXT48(local_b0);
            while (((uVar8 & 0xffffffff) != ZEXT48(local_b0 + local_ac * 0xc) &&
                   (cVar7 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar8,pbVar4), cVar7 == '\0')))
            {
              uVar8 = uVar8 + 0xc;
            }
            if ((uVar8 & 0xffffffff) == ZEXT48(local_b0 + local_ac * 0xc)) {
              local_108 = local_108 & 0xffffff;
              std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                        (&local_b0,pbVar4,local_108);
            }
          }
        }
      }
    }
    if (bf::ai::AITemplateManager::m_instance != (AITemplateManager *)0x0) {
      std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(a_Stack_a4);
      bf::ai::AITemplateManager::getAllUsedTemplateFiles(this_01,(list *)a_Stack_a4);
      for (puVar1 = local_9c; puVar1 != auStack_a0; puVar1 = *(undefined1 **)(puVar1 + 4)) {
        uVar8 = ZEXT48(local_b0);
        while (((uVar8 & 0xffffffff) != ZEXT48(local_b0 + local_ac * 0xc) &&
               (cVar7 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar8,puVar1 + 8), cVar7 == '\0')))
        {
          uVar8 = uVar8 + 0xc;
        }
        if ((uVar8 & 0xffffffff) == ZEXT48(local_b0 + local_ac * 0xc)) {
          local_104 = local_104 & 0xffffff;
          std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                    (&local_b0,puVar1 + 8,local_104);
        }
      }
      local_e8 = local_9c;
      local_e4 = auStack_a0;
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_ec,a_Stack_a4,&local_e8,&local_e4);
    }
    this_00 = bf::ai::AITemplatePlugInManager::m_instance;
    if (bf::ai::AITemplatePlugInManager::m_instance != (AITemplatePlugInManager *)0x0) {
      std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(a_Stack_98);
      bf::ai::AITemplatePlugInManager::getAllUsedTemplateFiles(this_00,(list *)a_Stack_98);
      for (puVar1 = local_90; puVar1 != auStack_94; puVar1 = *(undefined1 **)(puVar1 + 4)) {
        uVar8 = ZEXT48(local_b0);
        while (((uVar8 & 0xffffffff) != ZEXT48(local_b0 + local_ac * 0xc) &&
               (cVar7 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar8,puVar1 + 8), cVar7 == '\0')))
        {
          uVar8 = uVar8 + 0xc;
        }
        if ((uVar8 & 0xffffffff) == ZEXT48(local_b0 + local_ac * 0xc)) {
          local_100 = local_100 & 0xffffff;
          std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                    (&local_b0,puVar1 + 8,local_100);
        }
      }
      local_dc = local_90;
      local_d8 = auStack_94;
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_e0,a_Stack_98,&local_dc,&local_d8);
    }
    this_02 = bf::ai::KitTemplateManager::m_instance;
    if (bf::ai::KitTemplateManager::m_instance != (KitTemplateManager *)0x0) {
      std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(a_Stack_8c);
      bf::ai::KitTemplateManager::getAllUsedTemplateFiles(this_02,(list *)a_Stack_8c);
      for (puVar1 = local_84; puVar1 != auStack_88; puVar1 = *(undefined1 **)(puVar1 + 4)) {
        uVar8 = ZEXT48(local_b0);
        while (((uVar8 & 0xffffffff) != ZEXT48(local_b0 + local_ac * 0xc) &&
               (cVar7 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar8,puVar1 + 8), cVar7 == '\0')))
        {
          uVar8 = uVar8 + 0xc;
        }
        if ((uVar8 & 0xffffffff) == ZEXT48(local_b0 + local_ac * 0xc)) {
          local_fc = local_fc & 0xffffff;
          std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                    (&local_b0,puVar1 + 8,local_fc);
        }
      }
      local_d0 = local_84;
      local_cc = auStack_88;
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_d4,a_Stack_8c,&local_d0,&local_cc);
    }
    this_03 = bf::ai::WeaponTemplateManager::m_instance;
    this_04 = local_b0;
    if (bf::ai::WeaponTemplateManager::m_instance != (WeaponTemplateManager *)0x0) {
      std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(a_Stack_80);
      bf::ai::WeaponTemplateManager::getAllUsedTemplateFiles(this_03,(list *)a_Stack_80);
      for (puVar1 = local_78; puVar1 != auStack_7c; puVar1 = *(undefined1 **)(puVar1 + 4)) {
        uVar8 = ZEXT48(local_b0);
        while (((uVar8 & 0xffffffff) != ZEXT48(local_b0 + local_ac * 0xc) &&
               (cVar7 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar8,puVar1 + 8), cVar7 == '\0')))
        {
          uVar8 = uVar8 + 0xc;
        }
        if ((uVar8 & 0xffffffff) == ZEXT48(local_b0 + local_ac * 0xc)) {
          local_f8 = local_f8 & 0xffffff;
          std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                    (&local_b0,puVar1 + 8,local_f8);
        }
      }
      local_c4 = local_78;
      local_c0 = auStack_7c;
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_c8,a_Stack_80,&local_c4,&local_c0);
      this_04 = local_b0;
    }
    for (; this_04 != local_b0 + local_ac * 0xc; this_04 = this_04 + 0xc) {
      addFile(this_04,aFStack_f0);
      iVar6 = std::string::rfind(this_04,'\\',0xffffffff);
      if (iVar6 == -1) {
        std::string::rfind(this_04,'/',0xffffffff);
      }
      std::string::substr((ulong)asStack_74,(ulong)this_04);
      std::string::~string(asStack_74);
    }
    std::string::string(asStack_44,"console.workingPath \"\"");
    std::operator+(asStack_38,(char *)asStack_44);
    io::File::write(aFStack_f0,asStack_38);
    std::string::~string(asStack_38);
    std::string::~string(asStack_44);
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_b0);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_bc);
    io::File::~File(aFStack_f0);
    uVar2 = 1;
  }
  return uVar2;
}


