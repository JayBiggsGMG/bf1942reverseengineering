/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getBotPosition
 * Entry: 00737e98
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getBotPosition(unsigned int) */

void dice::bf::ai::SmartFunctionContainer::getBotPosition(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar5;
  ulonglong uVar4;
  undefined4 *puVar6;
  undefined8 in_r5;
  
  piVar5 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,in_r5);
  if (piVar5 == (int *)0x0) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  else {
    uVar4 = (**(code **)(*piVar5 + 0xd0))();
    if (((uVar4 & 0xffff) == 0) ||
       (piVar5 = (int *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar5 + 1))) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar5;
    }
    if (iVar3 == 0) {
      *(float *)param_1 = 0.0;
      *(float *)(param_1 + 4) = 0.0;
      *(float *)(param_1 + 8) = 0.0;
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)(iVar3 + 0x20) + 0x10))();
      if (piVar5 == (int *)0x0) {
        *(float *)param_1 = 0.0;
        *(float *)(param_1 + 4) = 0.0;
        *(float *)(param_1 + 8) = 0.0;
      }
      else {
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x30))();
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        *(undefined4 *)param_1 = *puVar6;
        *(undefined4 *)(param_1 + 4) = uVar1;
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
    }
  }
  return;
}


