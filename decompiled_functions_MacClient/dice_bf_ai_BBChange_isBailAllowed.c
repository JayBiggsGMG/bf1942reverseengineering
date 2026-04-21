/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::isBailAllowed
 * Entry: 006be538
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::isBailAllowed(dice::bf::ai::Bot*) const */

undefined8 __thiscall dice::bf::ai::BBChange::isBailAllowed(BBChange *this,Bot *param_1)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  AIPlayer *this_00;
  int *piVar7;
  ulonglong uVar6;
  Pos3 *pPVar8;
  int iVar9;
  char cVar11;
  AIObjectMobile *this_01;
  int iVar10;
  int iVar12;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar3;
  }
  uVar5 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  this_00 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
  piVar7 = (int *)AIPlayer::getSoldier(this_00);
  uVar6 = (**(code **)(*piVar7 + 0x58))(piVar7,uVar5);
  if (((uVar6 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
    uVar6 = 0;
  }
  else {
    uVar6 = (ulonglong)*puVar3;
  }
  if (uVar6 == 0) {
    uVar5 = 0;
  }
  else {
    iVar10 = (int)uVar6;
    piVar7 = (int *)uVar4;
    if ((*(uint *)(iVar10 + 0x10) & 4) != 0) {
      if (uVar6 == 0xffffffffffffffdc) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(iVar10 + 0x2c);
      }
      pPVar8 = (Pos3 *)(**(code **)(*piVar7 + 0x1c))(uVar4);
      local_2c = *(undefined4 *)(pPVar8 + 8);
      local_30 = *(undefined4 *)pPVar8;
      if (uVar4 == 0xffffffffffffffdc) {
        iVar12 = 0;
      }
      else {
        iVar12 = piVar7[0xc];
      }
      piVar1 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
      cVar11 = (**(code **)(*IAIPathfinding::instance + 0x78))
                         (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),
                          &local_30);
      if (cVar11 == '\0') {
        piVar1 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
        iVar10 = (**(code **)(*piVar1 + 0x98))(piVar1,3);
        if ((*(char *)(*(int *)(iVar10 + 8) + 0x15) == '\0') &&
           (((piVar7[4] & 4U) != 0 ||
            (cVar11 = (**(code **)(*(int *)piVar7[8] + 0x6c))(), cVar11 == '\0')))) {
          return 0;
        }
      }
      else {
        this_01 = (AIObjectMobile *)
                  (**(code **)(**(int **)(iVar10 + 0x20) + 0x98))(*(int **)(iVar10 + 0x20),2);
        AIObjectMobile::setValidPosition(this_01,pPVar8);
      }
    }
    if (((piVar7[4] & 4U) == 0) &&
       (cVar11 = (**(code **)(*(int *)piVar7[8] + 0x6c))(), cVar11 != '\0')) {
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      iVar9 = (**(code **)(*(int *)param_1 + 0x174))(param_1);
      for (iVar10 = *(int *)(iVar9 + 8); iVar10 != iVar9 + 4; iVar10 = *(int *)(iVar10 + 4)) {
        uVar2 = *(uint *)(iVar10 + 8);
        if (((uVar2 & 0xffff) == 0) ||
           (piVar7 = (int *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
           uVar2 >> 0x10 != (uint)*(ushort *)(piVar7 + 1))) {
          iVar12 = 0;
        }
        else {
          iVar12 = *piVar7;
        }
        if ((iVar12 != 0) && ((*(uint *)(iVar12 + 4) & 0x8000000) != 0)) {
          return 0;
        }
      }
    }
  }
  return uVar5;
}


