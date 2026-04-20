// Original: clearWorld
// Cleaned: clearWorld
// Address: 0x0815E960


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::clearWorld() */

void __thiscall dice::bf::GameServer::clearWorld(GameServer *this)

{
  char cVar1;
  int *piVar2;
  BFPlayer *pBVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int unaff_EDI;
  undefined4 *puVar9;
  undefined8 uVar10;
  BFPlayer *pBVar11;
  undefined4 uVar12;
  int local_a4;
  int *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  local_a0 = *(int **)*piVar2;
  if (local_a0 != (int *)*piVar2) {
    do {
      pBVar3 = (BFPlayer *)getBFPlayer((IPlayer *)local_a0[2]);
      if (pBVar3[0x79] == (BFPlayer)0x1) {
        uVar12 = 0;
        pBVar11 = pBVar3;
        iVar8 = unaff_EDI;
        killPlayer(this,pBVar3,false);
        cVar1 = (**(code **)(*(int *)pBVar3 + 0x5c))(pBVar3,pBVar11,uVar12,iVar8);
        if (cVar1 != '\0') {
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          piVar7 = (int *)(**(code **)(*(int *)pBVar3 + 0x3c))(pBVar3);
          (**(code **)(*piVar7 + 0x3c))(piVar7,&local_2c);
        }
      }
      cVar1 = (**(code **)(*(int *)pBVar3 + 0x5c))(pBVar3);
      if (cVar1 == '\0') {
        ref2::world::FreeCamera::setDeathCamera(*(FreeCamera **)(pBVar3 + 0x74),true,(IObject *)0x0)
        ;
        if (ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
          local_3c = 0x3f800000;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,1.0,0.0,
                     0.0);
          ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_8c,0.0,0.0,1.0,
                     0.0);
          ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_9c,0.0,0.0,0.0,
                     1.0);
          ref2::BaseMatrix4<float>::getIdentity()::identity = local_3c;
          DAT_08770144 = local_38;
          DAT_08770148 = local_34;
          _DAT_0877014c = local_30;
          DAT_08770150 = local_2c;
          DAT_08770154 = local_28;
          DAT_08770158 = local_24;
          _DAT_0877015c = local_20;
          DAT_08770160 = local_8c;
          DAT_08770164 = local_88;
          DAT_08770168 = local_84;
          _DAT_0877016c = local_80;
          DAT_08770170 = local_9c;
          DAT_08770174 = local_98;
          DAT_08770178 = local_94;
          _DAT_0877017c = local_90;
          ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
        }
        puVar6 = &ref2::BaseMatrix4<float>::getIdentity()::identity;
        puVar9 = local_7c;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 1;
        }
        (**(code **)(**(int **)(pBVar3 + 0x74) + 0x44))(*(int **)(pBVar3 + 0x74),local_7c,0,0);
        unaff_EDI = *(int *)(pBVar3 + 0x7c);
        puVar6 = (undefined4 *)Setup::getBeforeSpawnCameraPosition(setup,unaff_EDI);
        local_9c = *puVar6;
        local_98 = puVar6[1];
        local_94 = puVar6[2];
        (**(code **)(**(int **)(pBVar3 + 0x74) + 0x3c))(*(int **)(pBVar3 + 0x74),&local_9c);
      }
      local_a0 = (int *)*local_a0;
    } while (local_a0 != (int *)*piVar2);
  }
  piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0x8c))(ref2::world::objectManager);
  local_a4 = *(int *)(*piVar2 + 8);
  if (local_a4 != *piVar2) {
    do {
      piVar7 = *(int **)(local_a4 + 0x14);
      uVar10 = 0;
      if (piVar7 != (int *)0x0) {
        uVar10 = (**(code **)(*piVar7 + 8))(piVar7,ref2::world::IID_IPlayerObject,0,0);
      }
      uVar12 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if (*(int *)((int)uVar10 + 0x50) == 0) {
        (**(code **)(*(int *)this + 0x54))(this,*(undefined4 *)(local_a4 + 0x14),uVar12,uVar12);
        local_a4 = *(int *)(*piVar2 + 8);
      }
      else {
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_a4);
      }
    } while (local_a4 != *piVar2);
  }
  piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0xc4))(ref2::world::objectManager);
  local_a4 = *(int *)(*piVar2 + 8);
  if (local_a4 != *piVar2) {
    do {
      piVar7 = *(int **)(local_a4 + 0x14);
      iVar8 = 0;
      if (piVar7 != (int *)0x0) {
        iVar8 = (**(code **)(*piVar7 + 8))(piVar7,ref2::world::IID_IPlayerObject,0,0);
      }
      if ((iVar8 != 0) && (piVar7 = *(int **)(iVar8 + 0x4c), piVar7 != (int *)0x0)) {
        iVar4 = (**(code **)(*piVar7 + 0xc))(piVar7);
        if (iVar4 == ref2::world::CID_KitTemplate) {
          iVar5 = *(int *)this;
        }
        else {
          iVar4 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0x20))(*(int **)(iVar8 + 0x4c));
          if (-1 < (char)iVar4) goto LAB_0815eabf;
          iVar5 = *(int *)this;
        }
        (**(code **)(iVar5 + 0x54))(this,iVar8,iVar4,iVar4);
      }
LAB_0815eabf:
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_a4);
    } while (local_a4 != *piVar2);
  }
  return;
}

