/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::analyseObject
 * Entry: 0027fa84
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x002800a4) */
/* dice::ref2::io::NetworkManager::analyseObject(dice::ref2::world::IPlayerObject*, unsigned short)
    */

undefined2 __thiscall
dice::ref2::io::NetworkManager::analyseObject
          (NetworkManager *this,IPlayerObject *param_1,ushort param_2)

{
  int *piVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar11;
  undefined8 uVar5;
  IPlayerObject *pIVar7;
  longlong lVar6;
  short sVar9;
  undefined2 uVar10;
  longlong lVar12;
  __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
  *this_00;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint local_1d0;
  undefined4 local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_194;
  pair apStack_180 [8];
  uint local_178;
  uint local_174;
  undefined4 local_170;
  uint local_16c;
  int local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  string asStack_140 [12];
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  uint local_124;
  uint local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  string asStack_108 [12];
  string asStack_fc [12];
  Debug aDStack_f0 [240];
  void *pvVar8;
  
  lVar4 = (longlong)(int)this;
  uVar3 = ZEXT48(&stack0x00000000);
  if (DAT_009bba28 == '\0') {
    DAT_009bba10 = (int *)0x0;
    DAT_009bba14 = 0;
    DAT_009bba18 = 0;
    ___register_global_object
              (&DAT_009bba10,
               std::
               vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
               ::~vector,&DAT_009bba1c);
    DAT_009bba28 = '\x01';
  }
  if (DAT_009bba08 == '\0') {
    DAT_009bb9f0 = 0;
    DAT_009bb9f4 = 0;
    DAT_009bb9f8 = 0;
    ___register_global_object
              (&DAT_009bb9f0,
               std::
               vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
               ::~vector,&DAT_009bb9fc);
    DAT_009bba08 = '\x01';
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar10 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))();
    __ZNKSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIiEENSP_18__generic_iteratorILu7__bool80EEERKT_
              (uVar3 - 0x1a0,lVar4 + 0x54,uVar3 - 0x19c);
    if ((ulonglong)local_1a0 == (lVar4 + 0x58U & 0xffffffff)) {
      local_178 = 0;
      local_174 = 0;
      local_170 = 0;
      if (DAT_009bba14 != 0) {
        DAT_009bba14 = 0;
      }
      if (DAT_009bb9f4 != 0) {
        DAT_009bb9f4 = 0;
      }
      getAllPlayerControlObjects(this,param_1,(vector *)&DAT_009bba10);
      if (DAT_009bba14 == 0) {
        local_1c0 = local_1c0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&DAT_009bba10,uVar3 - 0x198,local_1c0);
      }
      for (piVar17 = DAT_009bba10; piVar17 != DAT_009bba10 + DAT_009bba14; piVar17 = piVar17 + 1) {
        if ((int *)*piVar17 == (int *)0x0) {
          if (param_1 == (IPlayerObject *)0x0) {
            pIVar7 = (IPlayerObject *)0x0;
          }
          else {
            pIVar7 = (IPlayerObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
          }
        }
        else {
          (**(code **)(*(int *)*piVar17 + 0x2c))();
          piVar1 = (int *)*piVar17;
          if (piVar1 == (int *)0x0) {
            pIVar7 = (IPlayerObject *)0x0;
          }
          else {
            pIVar7 = (IPlayerObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
          }
        }
        if (DAT_009bb9f4 != 0) {
          DAT_009bb9f4 = 0;
        }
        if (*(int *)(pIVar7 + 0x68) != 0) {
          _analyseObject(this,pIVar7,(vector *)&DAT_009bb9f0);
          local_16c = 0;
          local_168 = 0;
          local_164 = 0;
          for (local_1a4 = 0; local_1a4 < DAT_009bb9f4; local_1a4 = local_1a4 + 1) {
            iVar19 = DAT_009bb9f0 + local_1a4 * 8;
            if (((*(int *)(DAT_009bb9f0 + local_1a4 * 8) != 0x9495) ||
                (*(int *)(*(int *)(iVar19 + 4) + 0x50) == 0)) &&
               ((cVar11 = (**(code **)(**(int **)(*(int *)(*(int *)(iVar19 + 4) + 0x68) + 8) + 0x38)
                          )(), cVar11 == '\0' ||
                ((*(IPlayerObject **)(iVar19 + 4) == param_1 ||
                 (*(int *)(*(IPlayerObject **)(iVar19 + 4) + 0x50) == 0)))))) {
              bVar2 = false;
              cVar11 = (**(code **)(**(int **)(*(int *)(*(int *)(iVar19 + 4) + 0x68) + 8) + 0x30))()
              ;
              if (cVar11 == '\0') {
                for (uVar15 = (ulonglong)local_16c;
                    (uVar15 & 0xffffffff) != (ulonglong)(local_16c + local_168 * 0xc);
                    uVar15 = uVar15 + 0xc) {
                  cVar11 = compareProperties(this,(OBJECTINFO *)(DAT_009bb9f0 + local_1a4 * 8),
                                             (OBJECTINFO *)
                                             (DAT_009bb9f0 + *(int *)*(undefined4 *)uVar15 * 8));
                  if (cVar11 != '\0') {
                    local_1bc = local_1bc & 0xffffff;
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                              (uVar15,uVar3 - 0x1a4,local_1bc);
                    bVar2 = true;
                    break;
                  }
                }
              }
              if (!bVar2) {
                local_160 = 0;
                local_15c = 0;
                local_158 = 0;
                local_1b8 = local_1b8 & 0xffffff;
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                          (uVar3 - 0x160,uVar3 - 0x1a4,local_1b8);
                local_1d0 = local_1d0 & 0xffffff;
                std::
                __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                ::push_back(uVar3 - 0x16c,uVar3 - 0x160,local_1d0);
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                          ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_160)
                ;
              }
            }
          }
          uVar5 = 0;
          local_14c = 0;
          local_148 = 0;
          local_144 = 0;
          for (uVar15 = (ulonglong)local_16c;
              (uVar15 & 0xffffffff) != (ulonglong)(local_16c + local_168 * 0xc);
              uVar15 = uVar15 + 0xc) {
            local_1cc = CONCAT13((char)uVar5,local_1cc._1_3_);
            std::
            __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
            ::push_back(uVar3 - 0x14c,uVar15,local_1cc);
          }
          local_1c8 = local_1c8 & 0xffffff;
          std::
          __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
          ::push_back(uVar3 - 0x178,uVar3 - 0x150,local_1c8);
          std::
          __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
          ::~__vec_deleter((__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                            *)(uVar3 - 0x14c));
          std::
          __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
          ::~__vec_deleter((__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                            *)&local_16c);
        }
      }
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      local_1ac = local_1ac & 0xffffff;
      __ZNSt13__vec_deleterIN4dice4ref22io14NetworkManager14DescDescriptorESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
                (uVar3 - 0x134,(ulonglong)local_178,
                 (ulonglong)local_178 + ((ulonglong)local_174 & 0xfffffff) * 0x10,local_1ac);
      uVar5 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))();
      std::make_pair<unsigned_int,dice::ref2::io::NetworkManager::ObjectDescriptor>
                (uVar3 - 0x128,uVar5,uVar3 - 0x134);
      lVar12 = uVar3 - 0x114;
      local_118 = local_128;
      local_114 = 0;
      local_110 = 0;
      local_10c = 0;
      local_1a8 = local_1a8 & 0xffffff;
      __ZNSt13__vec_deleterIN4dice4ref22io14NetworkManager14DescDescriptorESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
                (lVar12,(ulonglong)local_124,
                 (ulonglong)local_124 + ((ulonglong)local_120 & 0xfffffff) * 0x10,local_1a8);
      this_00 = (__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                 *)lVar12;
      std::
      __tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
      ::insert_one(apStack_180);
      std::
      __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
      ::~__vec_deleter(this_00);
      std::
      __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
      ::~__vec_deleter((__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                        *)&local_124);
      std::
      __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
      ::~__vec_deleter((__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                        *)&local_134);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))();
      __ZNKSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIiEENSP_18__generic_iteratorILu7__bool80EEERKT_
                (uVar3 - 0x194,lVar4 + 0x54,uVar3 - 400);
      lVar12 = (ulonglong)local_194 + 0x10;
      std::
      __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
      ::~__vec_deleter((__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                        *)&local_178);
    }
    else {
      lVar12 = (ulonglong)local_1a0 + 0x10;
    }
    if (DAT_009bba14 != 0) {
      DAT_009bba14 = 0;
    }
    if (DAT_009bb9f4 != 0) {
      DAT_009bb9f4 = 0;
    }
    getAllPlayerControlObjects(this,param_1,(vector *)&DAT_009bba10);
    if (DAT_009bba14 == 0) {
      local_1b4 = local_1b4 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&DAT_009bba10,uVar3 - 0x18c,local_1b4);
    }
    iVar19 = 0;
    for (piVar17 = DAT_009bba10; piVar17 != DAT_009bba10 + DAT_009bba14; piVar17 = piVar17 + 1) {
      piVar1 = (int *)*piVar17;
      if (piVar1 == (int *)0x0) {
        if (param_1 == (IPlayerObject *)0x0) {
          pIVar7 = (IPlayerObject *)0x0;
        }
        else {
          pIVar7 = (IPlayerObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
        }
      }
      else {
        pIVar7 = (IPlayerObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
      if (DAT_009bb9f4 != 0) {
        DAT_009bb9f4 = 0;
      }
      _analyseObject(this,pIVar7,(vector *)&DAT_009bb9f0);
      iVar13 = *(int *)lVar12 + iVar19;
      iVar19 = iVar19 + 0x10;
      pvVar8 = operator_new(0x20);
      lVar6 = (longlong)(int)pvVar8;
      if (lVar6 != 0) {
        *(undefined4 *)((int)pvVar8 + 0xc) = 0;
        *(undefined4 *)((int)pvVar8 + 0x10) = 0;
        *(undefined4 *)((int)pvVar8 + 0x14) = 0;
      }
      if (DAT_009bb9e8 == '\0') {
        DAT_009bb9cc = 0;
        DAT_009bb9d0 = 0;
        DAT_009bb9d4 = 0;
        ___register_global_object(&DAT_009bb9cc,UniqueNetProperty::~UniqueNetProperty,&DAT_009bb9d8)
        ;
        DAT_009bb9e8 = '\x01';
      }
      iVar18 = 0;
      for (uVar14 = 0; uVar14 < *(uint *)(iVar13 + 8); uVar14 = uVar14 + 1) {
        if (DAT_009bb9d0 != 0) {
          DAT_009bb9d0 = 0;
        }
        for (uVar16 = 0; uVar16 < *(uint *)(*(int *)(iVar13 + 4) + iVar18 + 4); uVar16 = uVar16 + 1)
        {
          local_1b0 = local_1b0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&DAT_009bb9cc,uVar3 - 0x188,local_1b0);
        }
        local_1c4 = local_1c4 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
        ::push_back(lVar6 + 0xc,&DAT_009bb9cc,local_1c4);
        iVar18 = iVar18 + 0xc;
      }
      if (*(int *)((int)pvVar8 + 0x10) != 0) {
        sVar9 = assignId(this,param_2);
        param_2 = 0;
        if (sVar9 == 0) {
          std::string::string(asStack_108,"");
          std::string::string(asStack_140,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (uVar3 - 0xf0,4,uVar3 - 0x108,0,uVar3 - 0x140);
          formatString((char *)asStack_fc,"Failed to assign networkID");
          std::operator<<(uVar3 - 0xd0,uVar3 - 0xfc);
          std::string::~string(asStack_fc);
          Debug::~Debug(aDStack_f0);
          std::string::~string(asStack_140);
          std::string::~string(asStack_108);
        }
        (**(code **)(*(int *)this + 0x74))(lVar4,lVar6,sVar9);
        if (pIVar7 == param_1) {
          *(undefined1 *)((int)pvVar8 + 0x18) = 1;
        }
      }
    }
    uVar10 = *(undefined2 *)(*(int *)(param_1 + 0x68) + 4);
  }
  return uVar10;
}


