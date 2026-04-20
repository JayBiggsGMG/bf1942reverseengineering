// Original: calcDamage
// Cleaned: calcDamage
// Address: 0x08152590


/* dice::bf::GameServer::calcDamage(dice::ref2::world::IObject*, float, int, bool) */

longdouble __thiscall
dice::bf::GameServer::calcDamage
          (GameServer *this,IObject *param_1,float param_2,int param_3,bool param_4)

{
  int *piVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  IObject *pIVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  _List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *unaff_EDI;
  uint uVar9;
  undefined4 *local_5c [4];
  undefined4 *local_4c;
  undefined4 *local_3c [4];
  undefined4 *local_2c;
  
  if (this[0x2ec] != (GameServer)0x0) {
    unaff_EDI = (_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>
                 *)local_3c;
    puVar7 = (undefined4 *)
             (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    uVar9 = 0;
    local_3c[0] = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0xc);
    *local_3c[0] = local_3c[0];
    local_3c[0][1] = local_3c[0];
    local_5c[0] = (undefined4 *)*local_3c[0];
    local_4c = local_5c[0];
    std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::
    _M_insert_dispatch<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
              (unaff_EDI,local_5c,*(undefined4 *)*puVar7,(undefined4 *)*puVar7,uVar9 & 0xffffff00);
    local_2c = (undefined4 *)*local_3c[0];
    if (local_2c != local_3c[0]) {
      do {
        local_5c[0] = local_3c[0];
        iVar6 = getBFPlayer((IPlayer *)local_2c[2]);
        if ((*(IObject **)(iVar6 + 0x68) == param_1) ||
           (pIVar8 = (IObject *)(**(code **)(*(int *)local_2c[2] + 0x3c))((int *)local_2c[2]),
           pIVar8 == param_1)) {
LAB_081528a1:
          puVar7 = local_2c;
          iVar6 = (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
          if (puVar7[2] == iVar6) {
            std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>
            ::clear(unaff_EDI);
            std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
            return (longdouble)0;
          }
        }
        else {
          pIVar3 = (ICompositeObject *)(**(code **)(*(int *)local_2c[2] + 0x3c))((int *)local_2c[2])
          ;
          pIVar8 = (IObject *)ref2::world::getRootParent(pIVar3);
          if (pIVar8 == param_1) goto LAB_081528a1;
        }
        local_2c = (undefined4 *)*local_2c;
      } while (local_2c != local_3c[0]);
    }
    local_5c[0] = local_3c[0];
    std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::clear
              (unaff_EDI);
    std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
  }
  if (param_3 - 1U < 2) {
    if (param_4) {
      pIVar3 = (ICompositeObject *)0x0;
      if (param_1 != (IObject *)0x0) {
        pIVar3 = (ICompositeObject *)
                 (**(code **)(*(int *)param_1 + 8))
                           (param_1,ref2::world::IID_IPlayerObject,unaff_EDI,unaff_EDI);
      }
      if (pIVar3 != (ICompositeObject *)0x0) {
        piVar4 = (int *)ref2::world::getRootParent(pIVar3);
        piVar5 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 8))
                                    (piVar4,ref2::world::IID_ICompositeObject,extraout_ECX_00,
                                     extraout_ECX_00);
        }
        while (piVar2 = piVar5, piVar2 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar2 + 8))
                                    (piVar2,ref2::world::IID_IPlayerControlObject,piVar2,piVar2);
          if (piVar5 != (int *)0x0) goto LAB_08152755;
          piVar1 = (int *)piVar2[0x14];
          piVar5 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar1 + 8))
                                      (piVar1,ref2::world::IID_ICompositeObject,piVar2,piVar2);
          }
        }
        piVar5 = (int *)0x0;
LAB_08152755:
        if (piVar5 != (int *)0x0) {
          piVar4 = (int *)piVar4[0x13];
          if ((piVar4 == (int *)0x0) ||
             (iVar6 = (**(code **)(*piVar4 + 0xc))(piVar4),
             iVar6 != ref2::world::CID_BFSoldierTemplate)) {
            iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (iVar6 == param_3) {
              param_2 = param_2 * *(float *)(this + 0x2d4);
            }
          }
          else {
            iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (iVar6 == param_3) {
              param_2 = param_2 * *(float *)(this + 0x2d0);
            }
          }
        }
      }
    }
    else {
      pIVar3 = (ICompositeObject *)0x0;
      if (param_1 != (IObject *)0x0) {
        pIVar3 = (ICompositeObject *)
                 (**(code **)(*(int *)param_1 + 8))
                           (param_1,ref2::world::IID_IPlayerObject,unaff_EDI,unaff_EDI);
      }
      if (pIVar3 != (ICompositeObject *)0x0) {
        piVar4 = (int *)ref2::world::getRootParent(pIVar3);
        piVar5 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 8))
                                    (piVar4,ref2::world::IID_ICompositeObject,extraout_ECX,
                                     extraout_ECX);
        }
        while (piVar2 = piVar5, piVar2 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar2 + 8))
                                    (piVar2,ref2::world::IID_IPlayerControlObject,piVar2,piVar2);
          if (piVar5 != (int *)0x0) goto LAB_0815265d;
          piVar1 = (int *)piVar2[0x14];
          piVar5 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar1 + 8))
                                      (piVar1,ref2::world::IID_ICompositeObject,piVar2,piVar2);
          }
        }
        piVar5 = (int *)0x0;
LAB_0815265d:
        if (piVar5 != (int *)0x0) {
          piVar4 = (int *)piVar4[0x13];
          if ((piVar4 == (int *)0x0) ||
             (iVar6 = (**(code **)(*piVar4 + 0xc))(piVar4),
             iVar6 != ref2::world::CID_BFSoldierTemplate)) {
            iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (iVar6 == param_3) {
              param_2 = param_2 * *(float *)(this + 0x2cc);
            }
          }
          else {
            iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (iVar6 == param_3) {
              param_2 = param_2 * *(float *)(this + 0x2c8);
            }
          }
        }
      }
    }
  }
  return (longdouble)param_2;
}

