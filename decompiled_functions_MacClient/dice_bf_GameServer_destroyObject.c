/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::destroyObject
 * Entry: 003e4fb8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003e507c) */
/* dice::bf::GameServer::destroyObject(dice::ref2::world::IObject*) */

undefined8 __thiscall dice::bf::GameServer::destroyObject(GameServer *this,IObject *param_1)

{
  GameServer *pGVar1;
  char cVar9;
  undefined8 uVar2;
  string *this_00;
  IObject *pIVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  IPlayer *pIVar7;
  int iVar8;
  __tree_node_base *local_40;
  GameServer *local_3c [15];
  
  cVar9 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
  if (cVar9 == '\0') {
    if (param_1 == (IObject *)0x0) {
      uVar2 = 0;
    }
    else {
      this_00 = (string *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
      std::string::compare(this_00,"HanomagPassangerCamera");
      if (param_1 == (IObject *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
      }
      if ((iVar6 != 0) && (piVar5 = *(int **)(iVar6 + 0x50), piVar5 != (int *)0x0)) {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        while (piVar5 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
          if (piVar4 != (int *)0x0) goto LAB_003e5108;
          piVar5 = (int *)piVar5[0x14];
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
          }
        }
        piVar4 = (int *)0x0;
LAB_003e5108:
        if ((piVar4 != (int *)0x0) &&
           (pIVar3 = (IObject *)(**(code **)(*piVar4 + 0x10))(piVar4), pIVar3 == param_1)) {
          (**(code **)(*piVar4 + 0x24))(piVar4,0);
        }
      }
      if (param_1 == (IObject *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
      }
      while (piVar5 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
        if (piVar4 != (int *)0x0) goto LAB_003e51d8;
        piVar5 = (int *)piVar5[0x14];
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
      }
      piVar4 = (int *)0x0;
LAB_003e51d8:
      if (piVar4 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar4 + 0x40))();
        local_40 = *(__tree_node_base **)(iVar6 + 8);
        while (local_40 != (__tree_node_base *)(iVar6 + 4)) {
          pIVar7 = (IPlayer *)(**(code **)(**(int **)(local_40 + 0x10) + 0xc))();
          if ((pIVar7 != (IPlayer *)0x0) &&
             (iVar8 = getBFPlayer(pIVar7), *(int *)(iVar8 + 0x7c) == -1)) {
            killPlayer(this,iVar8,0);
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_40)
          ;
        }
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        local_3c[0] = *(GameServer **)(this + 0x120);
        while (pGVar1 = local_3c[0], local_3c[0] != this + 0x11c) {
          if (param_1 == (IObject *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
          }
          updateGhostable(this,*(undefined4 *)(pGVar1 + 0x10),uVar2,0);
          if (*(char *)(*(int *)(local_3c[0] + 0x10) + 8) != '\0') {
            GameEventManager::destroyObject
                      (*(GameEventManager **)(*(int *)(local_3c[0] + 0x10) + 0x20),
                       *(ushort *)(*(int *)(param_1 + 0x68) + 4));
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)local_3c);
        }
        (**(code **)(*ref2::io::networkManager + 0x24))
                  (ref2::io::networkManager,*(undefined2 *)(*(int *)(param_1 + 0x68) + 4));
      }
      (**(code **)(*(int *)param_1 + 0x10))(param_1);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


