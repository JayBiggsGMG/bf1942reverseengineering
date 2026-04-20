/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::createObjectOnAllClients
 * Entry: 003e7088
 * Naming: semantic
 */


/* dice::bf::GameServer::createObjectOnAllClients(dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Pos3, dice::ref2::Vec3, __bool8, int) */

IObject * dice::bf::GameServer::createObjectOnAllClients
                    (int param_1,int *param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,float param_8)

{
  GameEventManager *pGVar1;
  char cVar2;
  uint uVar3;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar12;
  int iVar8;
  float *pfVar9;
  IObject *pIVar10;
  Mat4 *pMVar11;
  undefined8 uVar4;
  longlong lVar13;
  double dVar14;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  char in_stack_0000003b;
  uint in_stack_0000003c;
  __tree_node_base *local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  Mat4 aMStack_80 [128];
  
  uVar3 = in_stack_0000003c;
  cVar2 = in_stack_0000003b;
  if (param_2 != (int *)0x0) {
    fStack00000020 = param_3;
    fStack00000024 = param_4;
    fStack00000028 = param_5;
    fStack0000002c = param_6;
    fStack00000030 = param_7;
    fStack00000034 = param_8;
    piVar5 = (int *)(**(code **)(*param_2 + 8))(param_2,&DAT_0000c4c4);
    if ((piVar5 != (int *)0x0) &&
       ((iVar6 = (**(code **)(*piVar5 + 0x78))(), iVar6 == 0 ||
        ((iVar6 = (**(code **)(*piVar5 + 0x78))(piVar5), iVar6 == 2 &&
         (iVar6 = (**(code **)(*piVar5 + 0x88))(piVar5), iVar6 != 0x24)))))) {
      iVar7 = (**(code **)(*ref2::world::playerManager + 0x2c))();
      dVar14 = 4.0;
      for (iVar6 = *(int *)(iVar7 + 8); iVar6 != iVar7 + 4; iVar6 = *(int *)(iVar6 + 4)) {
        piVar5 = (int *)getBFPlayer(*(IPlayer **)(iVar6 + 8));
        if ((*(char *)((int)piVar5 + 0x89) != '\0') &&
           (cVar12 = (**(code **)(*piVar5 + 0x5c))(), cVar12 == '\0')) {
          iVar8 = (**(code **)(*piVar5 + 0x3c))(piVar5);
          iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
          if (iVar8 == 0x9493) {
            piVar5 = (int *)(**(code **)(*piVar5 + 0x3c))(piVar5);
            pfVar9 = (float *)(**(code **)(*piVar5 + 0x30))();
            local_98 = pfVar9[1] - fStack00000024;
            local_9c = *pfVar9 - fStack00000020;
            local_94 = pfVar9[2] - fStack00000028;
            if ((double)(local_94 * local_94 + local_9c * local_9c + local_98 * local_98) < dVar14)
            {
              return (IObject *)0x0;
            }
          }
        }
      }
    }
    pIVar10 = (IObject *)(**(code **)(*param_2 + 0x2c))(param_2);
    if (pIVar10 != (IObject *)0x0) {
      lVar13 = 0;
      if (((((fStack00000020 != 0.0) || (fStack00000024 != 0.0)) || (fStack00000028 != 0.0)) ||
          ((fStack0000002c != 0.0 || (fStack00000030 != 0.0)))) || (fStack00000034 != 0.0)) {
        lVar13 = 1;
      }
      if (lVar13 != 0) {
        (**(code **)(*(int *)pIVar10 + 0x34))(pIVar10,&stack0x00000020);
        pMVar11 = (Mat4 *)ref2::world::getTransformation(pIVar10);
        ref2::Mat4::Mat4(aMStack_80,pMVar11);
        ref2::setRotation<float>(aMStack_80,&stack0x0000002c);
        ref2::world::setTransformation(pIVar10,aMStack_80);
      }
      (**(code **)(*(int *)pIVar10 + 0x24))(pIVar10,0x40000,0);
      (**(code **)(*(int *)pIVar10 + 0xc))(pIVar10);
      if (*(int *)(pIVar10 + 0x68) != 0) {
        *(undefined1 *)(*(int *)(pIVar10 + 0x68) + 0x14) = 1;
        if (uVar3 == 0) {
          (**(code **)(*ref2::io::networkManager + 0x14))(ref2::io::networkManager,pIVar10);
        }
        else {
          (**(code **)(*ref2::io::networkManager + 0x18))
                    (ref2::io::networkManager,pIVar10,uVar3 & 0xffff);
        }
        iVar6 = (**(code **)(*param_2 + 0xc))(param_2);
        if (iVar6 == 0x9496) {
          (**(code **)(*(int *)pIVar10 + 0x16c))(pIVar10);
        }
        local_a0 = *(__tree_node_base **)(param_1 + 0x120);
        while (local_a0 != (__tree_node_base *)(param_1 + 0x11c)) {
          if ((cVar2 == '\0') || (*(char *)(*(int *)(local_a0 + 0x10) + 8) != '\0')) {
            local_90 = fStack00000020;
            local_8c = fStack00000024;
            local_88 = fStack00000028;
            pGVar1 = *(GameEventManager **)(*(int *)(local_a0 + 0x10) + 0x20);
            uVar4 = (**(code **)(*param_2 + 0x1c))(param_2);
            GameEventManager::createObject
                      (pGVar1,uVar4,*(undefined2 *)(*(int *)(pIVar10 + 0x68) + 4),lVar13,&local_90,
                       &stack0x0000002c);
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_a0)
          ;
        }
      }
      (**(code **)(*ref2::world::objectManager + 0x5c))(ref2::world::objectManager,pIVar10);
      return pIVar10;
    }
  }
  return (IObject *)0x0;
}


