/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updateStrategicPath
 * Entry: 006ffef8
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updateStrategicPath(__bool8&, __bool8) */

undefined8
dice::bf::ai::BotMain::updateStrategicPath
          (int param_1,char *param_2,undefined1 *param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  ulonglong uVar5;
  int iVar7;
  char cVar9;
  int iVar8;
  undefined8 uVar6;
  
  piVar4 = IAIPathfinding::instance;
  uVar1 = *(uint *)(param_1 + 0xa0);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ulonglong)*puVar3;
  }
  if (uVar5 == 0xffffffffffffffdc) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)((int)uVar5 + 0x2c);
  }
  if (*(int *)(param_1 + 0x1c4) == -1) {
    piVar2 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
    iVar7 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
    cVar9 = (**(code **)(*piVar4 + 0x6c))
                      (piVar4,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),
                       (ulonglong)*(uint *)(param_1 + 0x184) + 0x1c,
                       (ulonglong)*(uint *)(param_1 + 0x184) + 0x28);
    if (cVar9 != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc) = 1;
      return 1;
    }
    cVar9 = (**(code **)(*piVar4 + 0x5c))(piVar4,param_1 + 0x1c4);
    if (cVar9 == '\0') {
      *param_3 = 1;
      return 1;
    }
  }
  piVar2 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
  iVar8 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x184);
  cVar9 = (**(code **)(*piVar4 + 0x68))
                    (0x3f847ae140000000,piVar4,*(undefined4 *)(param_1 + 0x1c4),
                     *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),uVar5 + 0x1c,uVar5 + 0x28,param_6,
                     uVar5 + 0x48);
  if (cVar9 == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc) = 3;
    (**(code **)(*piVar4 + 0x60))(piVar4,param_1 + 0x1c4);
    *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
    uVar6 = 0;
  }
  else {
    if (*param_2 == '\0') {
      (**(code **)(*piVar4 + 0x60))(piVar4,param_1 + 0x1c4);
      *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
      if (*(int *)(*(int *)(param_1 + 0x184) + 0x84) != 0) {
        std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
        pop_front((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                   *)(*(int *)(param_1 + 0x184) + 0x70));
      }
      if (*(int *)(*(int *)(param_1 + 0x184) + 0x84) == 1) {
        std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
        pop_front((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                   *)(*(int *)(param_1 + 0x184) + 0x70));
      }
      *(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc) = 1;
    }
    uVar6 = 1;
  }
  return uVar6;
}


