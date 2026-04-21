// Original: exitAndPlaceCameraIfApplicable
// Cleaned: exitAndPlaceCameraIfApplicable
// Address: 0x08160620


/* dice::bf::GameServer::exitAndPlaceCameraIfApplicable(dice::ref2::world::IObject*,
   dice::bf::BFPlayer*, dice::ref2::world::IPlayerControlObject*) */

void __thiscall
dice::bf::GameServer::exitAndPlaceCameraIfApplicable
          (GameServer *this,IObject *param_1,BFPlayer *param_2,IPlayerControlObject *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 local_8c [8];
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined **local_4c;
  float local_48;
  float local_44;
  undefined2 local_40;
  undefined **local_3c;
  int *local_2c [7];
  
  iVar9 = *(int *)(param_2 + 0x6c);
  (**(code **)(*(int *)this + 0x70))(this,param_2,0);
  iVar3 = *(int *)(((uint)(param_3 + -0x104) & (param_3 == (IPlayerControlObject *)0x0) - 1) + 0x4c)
  ;
  fVar1 = *(float *)(iVar3 + 0x250);
  if (((0.0 < fVar1) &&
      (piVar5 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2), piVar5 != (int *)0x0)) &&
     (piVar5[0x12] == iVar9)) {
    piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_ICompositeObject,iVar9,iVar9)
    ;
    uVar4 = extraout_ECX;
    while (piVar6 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar6 + 8))
                                (piVar6,ref2::world::IID_IPlayerControlObject,uVar4,uVar4);
      if (piVar7 != (int *)0x0) goto LAB_081606fb;
      piVar7 = (int *)piVar6[0x14];
      piVar6 = (int *)0x0;
      uVar4 = extraout_ECX_00;
      if (piVar7 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar7 + 8))(piVar7,ref2::world::IID_ICompositeObject,0,0);
        uVar4 = extraout_ECX_01;
      }
    }
    piVar7 = (int *)0x0;
LAB_081606fb:
    if (piVar7 != (int *)0x0) {
      puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x34))(piVar7);
      uVar11 = 0;
      local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      *local_2c[0] = (int)local_2c[0];
      local_2c[0][1] = (int)local_2c[0];
      local_4c = (undefined **)*local_2c[0];
      local_3c = local_4c;
      std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
      ::
      _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
                (local_2c,(StreamableEvent *)&local_4c,*(undefined4 *)*puVar8,(undefined4 *)*puVar8,
                 uVar11 & 0xffffff00);
      if ((int *)*local_2c[0] != local_2c[0]) {
        puVar8 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
        puVar10 = local_8c;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        fVar2 = *(float *)(iVar3 + 0x24c);
        local_48 = local_68 * fVar2;
        local_44 = fVar2 * local_64;
        local_5c = local_5c - local_6c * fVar2;
        local_58 = local_58 - local_48;
        local_54 = local_54 - local_44;
        local_4c = (undefined **)*local_2c[0];
        (**(code **)(**(int **)((int)local_4c + 8) + 0x4c))
                  (*(int **)((int)local_4c + 8),local_8c,fVar1);
        local_44 = 0.0;
        local_4c = &PTR_getType_086c8408;
        local_40 = *(undefined2 *)(piVar5[0x1a] + 4);
        (**(code **)(*(int *)param_2 + 0x48))(param_2);
        iVar9 = getClient((int)this);
        if ((iVar9 != 0) && (*(char *)(iVar9 + 8) != '\0')) {
          GameEventManager::addEvent
                    (*(GameEventManager **)(iVar9 + 0x20),(StreamableEvent *)&local_4c);
        }
        local_4c = &PTR___cxa_pure_virtual_086c85f0;
      }
      std::
      _List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
      ::clear((_List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
               *)local_2c);
      std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
    }
  }
  return;
}

