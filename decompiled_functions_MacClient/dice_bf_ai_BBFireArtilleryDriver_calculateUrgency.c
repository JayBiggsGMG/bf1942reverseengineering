/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireArtilleryDriver::calculateUrgency
 * Entry: 006c6f4c
 * Naming: semantic
 */


/* dice::bf::ai::BBFireArtilleryDriver::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

double dice::bf::ai::BBFireArtilleryDriver::calculateUrgency
                 (BBFireLargeBore *param_1_00,int param_1,int *param_3,undefined1 param_4,
                 undefined8 param_5)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int *piVar5;
  ulonglong uVar4;
  AIObjectUnit *this;
  char cVar7;
  int iVar6;
  undefined1 uVar8;
  undefined4 uVar9;
  double dVar10;
  undefined1 auStack_40 [64];
  
  uVar2 = (**(code **)(*param_3 + 0xd0))(param_3);
  if (((uVar2 & 0xffff) == 0) ||
     (puVar1 = (uint *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
    uVar2 = 0;
  }
  else {
    uVar2 = (ulonglong)*puVar1;
  }
  uVar3 = (**(code **)(*param_3 + 0xd8))(param_3);
  piVar5 = *(int **)((int)uVar2 + 0x20);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x80))(piVar5,auStack_40);
  if (piVar5 == (int *)0x0) {
    uVar4 = 0xffffffffffffffff;
  }
  else {
    uVar4 = (**(code **)(*piVar5 + 0x58))(piVar5,uVar3);
  }
  if ((uVar4 & 0xffff) != 0) {
    puVar1 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar4 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar1 + 1)) {
      uVar4 = (ulonglong)*puVar1;
      goto LAB_006c7058;
    }
  }
  uVar4 = 0;
LAB_006c7058:
  if (uVar4 == 0xffffffffffffffdc) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)((int)uVar4 + 0x30);
  }
  piVar5 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
  this = (AIObjectUnit *)(**(code **)(*piVar5 + 0x98))(piVar5,3);
  cVar7 = AIObjectUnit::isOccupied(this);
  if (cVar7 == '\0') {
    iVar6 = (**(code **)(*param_3 + 0xe0))(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + iVar6) = 0;
    dVar10 = (double)(**(code **)(**(int **)(param_1 + 0x30) + 0x28))
                               ((undefined8)_param_1_00,*(int **)(param_1 + 0x30),param_3,param_4);
    iVar6 = (**(code **)(*param_3 + 0xe0))(param_3);
    *(float *)(*(int *)(param_1 + 0x1c) + iVar6 * 4) = (float)dVar10;
  }
  else {
    if (uVar2 == 0xffffffffffffffdc) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined4 *)((int)uVar2 + 0x2c);
    }
    dVar10 = (double)BBFireLargeBore::calculateUrgency
                               (_param_1_00,*(undefined4 *)(param_1 + 0x34),param_3,param_4,param_5,
                                uVar4,uVar9);
    iVar6 = (**(code **)(*param_3 + 0xe0))(param_3);
    *(float *)(*(int *)(param_1 + 0x1c) + iVar6 * 4) = (float)dVar10;
    uVar8 = (**(code **)(**(int **)(param_1 + 0x34) + 0x14))(*(int **)(param_1 + 0x34),param_3);
    iVar6 = (**(code **)(*param_3 + 0xe0))(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + iVar6) = uVar8;
  }
  iVar6 = (**(code **)(*param_3 + 0xe0))(param_3);
  return (double)*(float *)(*(int *)(param_1 + 0x1c) + iVar6 * 4);
}


