/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::continueCampaign
 * Entry: 005d81ec
 * Naming: semantic
 */


/* dice::bf::Setup::continueCampaign(unsigned int, std::string, int, int, int, float) */

void dice::bf::Setup::continueCampaign(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  IPlayer *pIVar3;
  int iVar4;
  uint uVar5;
  BFPlayer *pBVar6;
  __tree_node_base *local_30 [12];
  
  startSinglePlayerGame(param_1,param_2,2);
  piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c0))(piVar2,param_2);
    (**(code **)(*piVar2 + 0x1b8))(piVar2,*(undefined4 *)(param_1 + 0x308));
    (**(code **)(*piVar2 + 0x294))(piVar2,*(undefined4 *)(param_1 + 0x32c));
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x90);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0xf8) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x94);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0xfc) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x98);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x100) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xac);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x11c) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xa4);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x10c) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x9c);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x104) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xa8);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x110) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xa0);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x108) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xb4);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x124) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xb0);
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar4 = getBFPlayer(pIVar3);
    *(undefined4 *)(iVar4 + 0x120) = uVar1;
    iVar4 = *(int *)(param_1 + 0xc4);
    local_30[0] = *(__tree_node_base **)(iVar4 + 0xc0);
    while (local_30[0] != (__tree_node_base *)(iVar4 + 0xbc)) {
      piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                                (ref2::world::objectTemplateManager,local_30[0] + 0xc);
      if (piVar2 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar2 + 0x1c))();
        pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
        pBVar6 = (BFPlayer *)getBFPlayer(pIVar3);
        BFPlayer::setTotVehicleDestroyed(pBVar6,uVar5,*(ushort *)(local_30[0] + 0x18));
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
    }
    local_30[0] = *(__tree_node_base **)(iVar4 + 0xcc);
    while (local_30[0] != (__tree_node_base *)(iVar4 + 200)) {
      piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                                (ref2::world::objectTemplateManager,local_30[0] + 0xc);
      if (piVar2 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar2 + 0x1c))();
        pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
        pBVar6 = (BFPlayer *)getBFPlayer(pIVar3);
        BFPlayer::setTotBulletsFired(pBVar6,uVar5,*(ushort *)(local_30[0] + 0x18));
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
    }
    local_30[0] = *(__tree_node_base **)(iVar4 + 0xd8);
    while (local_30[0] != (__tree_node_base *)(iVar4 + 0xd4)) {
      piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                                (ref2::world::objectTemplateManager,local_30[0] + 0xc);
      if (piVar2 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar2 + 0x1c))();
        pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
        pBVar6 = (BFPlayer *)getBFPlayer(pIVar3);
        BFPlayer::setTotBulletsGivingDamage(pBVar6,uVar5,*(ushort *)(local_30[0] + 0x18));
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
    }
  }
  return;
}


