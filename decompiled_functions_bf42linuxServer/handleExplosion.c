// Original: handleExplosion
// Cleaned: handleExplosion
// Address: 0x0815DF60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::handleExplosion(dice::ref2::Pos3, float, int, float, int,
   dice::ref2::world::IArmor*, int, int, float, dice::ref2::world::IObject*, float, bool, bool) */

void dice::bf::GameServer::handleExplosion
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13,
               undefined4 param_14,undefined4 param_15,byte param_16)

{
  IObject *pIVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  IPlayer *pIVar7;
  uint uVar8;
  IObject **ppIVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int iVar13;
  int *unaff_EDI;
  undefined4 uVar14;
  uint uVar15;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_4c;
  ObjectFlagPredicator local_3c [16];
  IObject **local_2c;
  IObject **local_28;
  int local_24;
  
  bVar5 = param_16;
  uVar8 = (uint)param_16;
  local_2c = (IObject **)0x0;
  local_28 = (IObject **)0x0;
  local_24 = 0;
  if (handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
      ::objects == '\0') {
    handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
    ::objects = std::__default_alloc_template<true,0>::allocate(0xc);
    *(int *)handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
            ::objects =
         handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
         ::objects;
    *(int *)(handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
             ::objects + 4) =
         handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
         ::objects;
    handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
    ::objects = '\x01';
    uVar8 = atexit(__tcf_10);
  }
  uVar14 = 0x2000000;
  uVar15 = uVar8;
  ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(local_3c,0x2000000);
  (**(code **)(*ref2::world::objectManager + 0x30))
            (ref2::world::objectManager,&param_2,param_5,&local_2c,local_3c,uVar14,uVar8,uVar15);
  piVar3 = (int *)(_DAT_0866ebd4 / param_5);
  bVar4 = false;
  ppIVar9 = local_2c;
  if (local_2c != local_28) {
    do {
      pIVar1 = *ppIVar9;
      iVar13 = 0;
      std::
      _List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::clear((_List_base<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
               *)&handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
                  ::objects);
      if (pIVar1 != (IObject *)0x0) {
        iVar13 = (**(code **)(*(int *)pIVar1 + 8))
                           (pIVar1,ref2::world::IID_ICompositeObject,unaff_EDI,unaff_EDI);
      }
      local_5c = handleExplosion(dice::ref2::Pos3,float,int,float,int,dice::ref2::world::IArmor*,int,int,float,dice::ref2::world::IObject*,float,bool,bool)
                 ::objects;
      local_4c = (int *)std::
                        __simple_alloc<std::_List_node<dice::ref2::world::ICompositeObject*>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
      if (local_4c != (int *)0xfffffff8) {
        local_4c[2] = iVar13;
      }
      *local_4c = local_5c;
      local_4c[1] = *(int *)(local_5c + 4);
      **(int **)(local_5c + 4) = (int)local_4c;
      *(int **)(local_5c + 4) = local_4c;
      piVar10 = (int *)0x0;
      uVar14 = extraout_ECX;
      if (pIVar1 != (IObject *)0x0) {
        piVar10 = (int *)(**(code **)(*(int *)pIVar1 + 8))
                                   (pIVar1,ref2::world::IID_ICompositeObject,extraout_ECX,
                                    extraout_ECX);
        uVar14 = extraout_ECX_00;
      }
      while (piVar12 = piVar10, piVar12 != (int *)0x0) {
        iVar13 = (**(code **)(*piVar12 + 0x28))(piVar12,0xc4a4,0xc4a4,unaff_EDI);
        uVar14 = extraout_ECX_01;
        if (iVar13 != 0) goto LAB_0815e113;
        piVar11 = (int *)piVar12[0x14];
        piVar10 = (int *)0x0;
        if (piVar11 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*piVar11 + 8))
                                     (piVar11,ref2::world::IID_ICompositeObject,piVar12,piVar12);
          uVar14 = extraout_ECX_02;
        }
      }
      iVar13 = 0;
LAB_0815e113:
      if (iVar13 != 0) {
        local_5c = param_2;
        local_58 = param_3;
        local_54 = param_4;
        cVar6 = handleExplosionOnObject
                          (param_1,pIVar1,param_2,param_3,param_4,piVar3,param_5,param_6,param_7,
                           param_8,param_9,param_10,param_11,param_12,param_13,param_14);
        uVar14 = extraout_ECX_03;
        unaff_EDI = piVar3;
        if (cVar6 != '\0') {
          bVar4 = true;
        }
      }
      piVar10 = (int *)0x0;
      if (pIVar1 != (IObject *)0x0) {
        piVar10 = (int *)(**(code **)(*(int *)pIVar1 + 8))
                                   (pIVar1,ref2::world::IID_ICompositeObject,uVar14,uVar14);
      }
      while (piVar12 = ref2::world::IID_IPlayerControlObject,
            ref2::world::IID_IPlayerControlObject = piVar12, piVar10 != (int *)0x0) {
        piVar11 = (int *)(**(code **)(*piVar10 + 8))(piVar10,piVar12,piVar10,piVar10);
        unaff_EDI = piVar12;
        if (piVar11 != (int *)0x0) goto LAB_0815e1cd;
        piVar12 = (int *)piVar10[0x14];
        piVar10 = (int *)0x0;
        if (piVar12 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*piVar12 + 8))
                                     (piVar12,ref2::world::IID_ICompositeObject,pIVar1,pIVar1);
        }
      }
      piVar11 = (int *)0x0;
LAB_0815e1cd:
      if (piVar11 != (int *)0x0) {
        unaff_EDI = (int *)(**(code **)(*piVar11 + 0x40))(piVar11);
        local_60 = *(int *)(*unaff_EDI + 8);
        if (local_60 != *unaff_EDI) {
          do {
            piVar10 = (int *)(**(code **)(**(int **)(local_60 + 0x14) + 0x10))
                                       (*(int **)(local_60 + 0x14));
            if ((piVar10 != (int *)0x0) && (((*(byte *)(piVar10 + 1) ^ 1) & 1) != 0)) {
              piVar12 = (int *)(**(code **)(*piVar10 + 8))
                                         (piVar10,ref2::world::IID_ICompositeObject,extraout_ECX_04,
                                          extraout_ECX_04);
              while (piVar11 = piVar12, piVar11 != (int *)0x0) {
                iVar13 = (**(code **)(*piVar11 + 0x28))(piVar11,0xc4a4,0xc4a4,piVar11);
                if (iVar13 != 0) goto LAB_0815e293;
                piVar2 = (int *)piVar11[0x14];
                piVar12 = (int *)0x0;
                if (piVar2 != (int *)0x0) {
                  piVar12 = (int *)(**(code **)(*piVar2 + 8))
                                             (piVar2,ref2::world::IID_ICompositeObject,piVar11,
                                              piVar11);
                }
              }
              iVar13 = 0;
LAB_0815e293:
              if (iVar13 != 0) {
                local_5c = param_2;
                local_58 = param_3;
                local_54 = param_4;
                cVar6 = handleExplosionOnObject
                                  (param_1,piVar10,param_2,param_3,param_4,piVar3,param_5,param_6,
                                   param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                                   param_14);
                if (cVar6 != '\0') {
                  bVar4 = true;
                }
              }
            }
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_60);
          } while (local_60 != *unaff_EDI);
        }
      }
      ppIVar9 = ppIVar9 + 1;
    } while (ppIVar9 != local_28);
  }
  if (((bVar4) && (bVar5 == 0)) && (0 < param_11)) {
    pIVar7 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_8);
    pIVar7 = (IPlayer *)getBFPlayer(pIVar7);
    if (pIVar7 != (IPlayer *)0x0) {
      uVar8 = getBFPlayer(pIVar7);
      BFPlayer::addBulletsGivingDamage(uVar8);
    }
  }
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return;
}

