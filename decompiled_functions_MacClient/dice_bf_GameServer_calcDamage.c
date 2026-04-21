/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::calcDamage
 * Entry: 003f15c0
 * Naming: semantic
 */


/* dice::bf::GameServer::calcDamage(dice::ref2::world::IObject*, float, int, __bool8) */

double dice::bf::GameServer::calcDamage
                 (double param_1_00,int param_1,int *param_3,undefined8 param_4,int param_5,
                 char param_6)

{
  undefined1 *puVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_70 [4];
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 auStack_64 [4];
  undefined1 *local_60;
  undefined1 *local_5c;
  allocator aaStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 *local_50;
  
  if (*(char *)(param_1 + 0x324) != '\0') {
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(aaStack_58);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              ((__list_imp<void_const*,std::allocator<void_const*>> *)aaStack_58,
               *(undefined4 *)(iVar2 + 8),iVar2 + 4);
    for (puVar1 = local_50; puVar1 != auStack_54; puVar1 = *(undefined1 **)(puVar1 + 4)) {
      iVar2 = getBFPlayer(*(IPlayer **)(puVar1 + 8));
      if ((*(int **)(iVar2 + 0x78) == param_3) ||
         (piVar4 = (int *)(**(code **)(**(int **)(puVar1 + 8) + 0x3c))(), piVar4 == param_3)) {
LAB_003f16b4:
        iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))();
        if (*(int *)(puVar1 + 8) == iVar2) {
          local_6c = local_50;
          local_68 = auStack_54;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (auStack_70,aaStack_58,&local_6c,&local_68);
          return 0.0;
        }
      }
      else {
        pIVar3 = (ICompositeObject *)(**(code **)(**(int **)(puVar1 + 8) + 0x3c))();
        piVar4 = (int *)ref2::world::getRootParent(pIVar3);
        if (piVar4 == param_3) goto LAB_003f16b4;
      }
    }
    local_60 = local_50;
    local_5c = auStack_54;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_64,aaStack_58,&local_60,&local_5c);
  }
  if ((param_5 == 1) || (param_5 == 2)) {
    if (param_6 == '\0') {
      if (param_3 == (int *)0x0) {
        pIVar3 = (ICompositeObject *)0x0;
      }
      else {
        pIVar3 = (ICompositeObject *)(**(code **)(*param_3 + 8))(param_3,&DAT_0000c378);
      }
      if (pIVar3 != (ICompositeObject *)0x0) {
        piVar4 = (int *)ref2::world::getRootParent(pIVar3);
        if (piVar4 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
        while (piVar6 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c4c5);
          if (piVar5 != (int *)0x0) goto LAB_003f1814;
          piVar6 = (int *)piVar6[0x14];
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          }
        }
        piVar5 = (int *)0x0;
LAB_003f1814:
        if (piVar5 != (int *)0x0) {
          if (((int *)piVar4[0x13] == (int *)0x0) ||
             (iVar2 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar2 != 0x9493)) {
            iVar2 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (param_5 == iVar2) {
              param_1_00 = (double)(float)(param_1_00 * (double)*(float *)(param_1 + 0x2fc));
            }
          }
          else {
            iVar2 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (param_5 == iVar2) {
              param_1_00 = (double)(float)(param_1_00 * (double)*(float *)(param_1 + 0x2f8));
            }
          }
        }
      }
    }
    else {
      if (param_3 == (int *)0x0) {
        pIVar3 = (ICompositeObject *)0x0;
      }
      else {
        pIVar3 = (ICompositeObject *)(**(code **)(*param_3 + 8))(param_3,&DAT_0000c378);
      }
      if (pIVar3 != (ICompositeObject *)0x0) {
        piVar4 = (int *)ref2::world::getRootParent(pIVar3);
        if (piVar4 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
        while (piVar6 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c4c5);
          if (piVar5 != (int *)0x0) goto LAB_003f195c;
          piVar6 = (int *)piVar6[0x14];
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          }
        }
        piVar5 = (int *)0x0;
LAB_003f195c:
        if (piVar5 != (int *)0x0) {
          if (((int *)piVar4[0x13] == (int *)0x0) ||
             (iVar2 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar2 != 0x9493)) {
            iVar2 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (param_5 == iVar2) {
              param_1_00 = (double)(float)(param_1_00 * (double)*(float *)(param_1 + 0x304));
            }
          }
          else {
            iVar2 = (**(code **)(*piVar5 + 0x74))(piVar5);
            if (param_5 == iVar2) {
              param_1_00 = (double)(float)(param_1_00 * (double)*(float *)(param_1 + 0x300));
            }
          }
        }
      }
    }
  }
  return param_1_00;
}


