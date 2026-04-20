// Original: destroyObject
// Cleaned: destroyObject
// Address: 0x08138A90


/* dice::bf::GameServer::destroyObject(dice::ref2::world::IObject*) */

undefined4 __thiscall dice::bf::GameServer::destroyObject(GameServer *this,IObject *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  IObject *pIVar7;
  int *piVar8;
  IPlayer *pIVar9;
  IPlayerObject *pIVar10;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int extraout_ECX_04;
  int *extraout_ECX_05;
  undefined4 uVar11;
  GameServer *pGVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 in_stack_fffffe88;
  int *piVar15;
  int *piVar16;
  int local_160;
  GameServer *local_15c [4];
  GameServer *local_14c;
  
  cVar3 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  uVar11 = 0;
  if (cVar3 == '\0') {
    pcVar4 = (char *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c));
    std::string::compare(pcVar4);
    uVar11 = ref2::world::IID_IPlayerObject;
    iVar5 = (**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_IPlayerObject);
    piVar16 = extraout_ECX;
    if ((iVar5 != 0) && (piVar6 = *(int **)(iVar5 + 0x50), piVar6 != (int *)0x0)) {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))
                                (piVar6,ref2::world::IID_ICompositeObject,in_stack_fffffe88,
                                 in_stack_fffffe88);
      piVar16 = extraout_ECX_00;
      while (uVar2 = ref2::world::IID_IPlayerControlObject, piVar8 = piVar6,
            ref2::world::IID_IPlayerControlObject = uVar2, piVar8 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar8 + 8))(piVar8,uVar2,piVar8,piVar8);
        piVar16 = extraout_ECX_01;
        uVar11 = uVar2;
        if (piVar6 != (int *)0x0) goto LAB_08138b43;
        piVar15 = (int *)piVar8[0x14];
        piVar6 = (int *)0x0;
        if (piVar15 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar15 + 8))
                                    (piVar15,ref2::world::IID_ICompositeObject,piVar8,piVar8);
          piVar16 = extraout_ECX_02;
        }
      }
      piVar6 = (int *)0x0;
LAB_08138b43:
      if ((piVar6 != (int *)0x0) &&
         (pIVar7 = (IObject *)(**(code **)(*piVar6 + 0x10))(piVar6), piVar16 = extraout_ECX_03,
         pIVar7 == param_1)) {
        (**(code **)(*piVar6 + 0x24))(piVar6,0,uVar11,uVar11);
        piVar16 = extraout_ECX_05;
      }
    }
    uVar11 = ref2::world::IID_ICompositeObject;
    piVar6 = piVar16;
    piVar8 = (int *)(**(code **)(*(int *)param_1 + 8))
                              (param_1,ref2::world::IID_ICompositeObject,piVar16,piVar16);
    while (piVar15 = piVar8, piVar15 != (int *)0x0) {
      uVar11 = ref2::world::IID_IPlayerControlObject;
      piVar16 = piVar15;
      piVar6 = piVar15;
      piVar8 = (int *)(**(code **)(*piVar15 + 8))
                                (piVar15,ref2::world::IID_IPlayerControlObject,piVar15,piVar15);
      if (piVar8 != (int *)0x0) goto LAB_08138bb0;
      piVar1 = (int *)piVar15[0x14];
      piVar8 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        uVar11 = ref2::world::IID_ICompositeObject;
        piVar6 = piVar15;
        piVar8 = (int *)(**(code **)(*piVar1 + 8))
                                  (piVar1,ref2::world::IID_ICompositeObject,piVar15,piVar15);
        piVar16 = piVar15;
      }
    }
    piVar8 = (int *)0x0;
LAB_08138bb0:
    if (piVar8 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar8 + 0x40))(piVar8);
      uVar14 = CONCAT44(piVar6,uVar11);
      local_160 = *(int *)(*piVar8 + 8);
      if (local_160 != *piVar8) {
        do {
          pIVar9 = (IPlayer *)
                   (**(code **)(**(int **)(local_160 + 0x14) + 0xc))
                             (*(int **)(local_160 + 0x14),(int)uVar14,piVar16,
                              (int)((ulonglong)uVar14 >> 0x20));
          if (pIVar9 != (IPlayer *)0x0) {
            uVar13 = getBFPlayer(pIVar9);
            if (*(int *)((BFPlayer *)uVar13 + 0x6c) == -1) {
              piVar16 = (int *)0x0;
              killPlayer(this,(BFPlayer *)uVar13,false);
              uVar14 = uVar13;
            }
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_160);
        } while (local_160 != *piVar8);
      }
    }
    iVar5 = *(int *)(param_1 + 0x68);
    if (iVar5 != 0) {
      local_15c[0] = *(GameServer **)(*(int *)(this + 0x100) + 8);
      local_14c = *(GameServer **)(this + 0x100);
      pGVar12 = local_15c[0];
      if (local_15c[0] != local_14c) {
        do {
          pIVar10 = (IPlayerObject *)
                    (**(code **)(*(int *)param_1 + 8))
                              (param_1,ref2::world::IID_IPlayerObject,iVar5,iVar5);
          updateGhostable(this,*(ClientConnection **)(local_15c[0] + 0x14),pIVar10,false);
          if (*(char *)(*(int *)(local_15c[0] + 0x14) + 8) != '\0') {
            GameEventManager::destroyObject
                      (*(GameEventManager **)(*(int *)(local_15c[0] + 0x14) + 0x20),
                       *(ushort *)(*(int *)(param_1 + 0x68) + 4));
          }
          local_14c = local_15c[0];
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
          local_14c = *(GameServer **)(this + 0x100);
          iVar5 = extraout_ECX_04;
        } while (local_15c[0] != local_14c);
        iVar5 = *(int *)(param_1 + 0x68);
        pGVar12 = this;
      }
      (**(code **)(*ref2::io::networkManager + 0x24))
                (ref2::io::networkManager,*(undefined2 *)(iVar5 + 4),pGVar12,pGVar12);
    }
    (**(code **)(*(int *)param_1 + 0x18))(param_1);
    uVar11 = 1;
  }
  return uVar11;
}

