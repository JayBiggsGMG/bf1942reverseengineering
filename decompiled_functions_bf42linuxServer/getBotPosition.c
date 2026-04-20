// Original: getBotPosition
// Cleaned: getBotPosition
// Address: 0x0851DEB0


/* dice::bf::ai::SmartFunctionContainer::getBotPosition(unsigned int) */

uint dice::bf::ai::SmartFunctionContainer::getBotPosition(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  piVar3 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance);
  piVar6 = informationManager;
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0xd0))(piVar3);
    if (((uVar4 & 0xffff) == 0) ||
       (iVar5 = *piVar6 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + -8);
    }
    if ((iVar5 != 0) &&
       (piVar6 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))(*(int **)(iVar5 + 0x20)),
       piVar6 != (int *)0x0)) {
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x38))(piVar6);
      uVar1 = puVar7[1];
      uVar2 = puVar7[2];
      *(undefined4 *)param_1 = *puVar7;
      *(undefined4 *)(param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 8) = uVar2;
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}

