/*
 * Program: Battlefield 1942
 * Function: FUN_006db258
 * Entry: 006db258
 * Naming: address-based
 */


double FUN_006db258(longlong param_1,undefined8 param_2,undefined8 param_3,char param_4,
                   ulonglong param_5)

{
  uint *puVar1;
  bool bVar2;
  char cVar10;
  int iVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar3;
  AIObjectUnit *this;
  int *piVar8;
  undefined8 uVar4;
  int iVar9;
  double dVar11;
  double dVar12;
  
  iVar5 = (int)param_1;
  cVar10 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x6c))();
  if (cVar10 != '\0') {
    if ((*(uint *)(iVar5 + 0x10) & 4) == 0) {
      return 0.0;
    }
    if (param_1 == -0x24) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x2c);
    }
    piVar7 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
    dVar12 = (double)*(float *)(*(int *)(iVar5 + 0x14) + 8);
    dVar11 = (double)FUN_006dcbfc(param_1);
    return (double)(float)((double)(float)(dVar12 * 4.0) * dVar11);
  }
  iVar6 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x8c))();
  if (iVar6 == 0) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
    piVar7 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x8c))();
    uVar3 = (**(code **)(*piVar7 + 0x58))(piVar7,param_2);
  }
  if (((uVar3 & 0xffff) == 0) ||
     (puVar1 = (uint *)(*dice::bf::ai::informationManager +
                       (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
    uVar3 = 0;
  }
  else {
    uVar3 = (ulonglong)*puVar1;
  }
  iVar5 = (int)uVar3;
  if ((*(uint *)(iVar5 + 0x10) & 4) == 0) {
    dVar11 = 0.0;
  }
  else {
    bVar2 = false;
    if ((uVar3 != (param_5 & 0xffffffff)) || (param_4 == '\0')) {
      bVar2 = true;
    }
    if (bVar2) {
      if (uVar3 == 0xffffffffffffffdc) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar5 + 0x30);
      }
      piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
      this = (AIObjectUnit *)(**(code **)(*piVar7 + 0x98))(piVar7,3);
      cVar10 = dice::bf::ai::AIObjectUnit::isOccupied(this);
      if (cVar10 == '\0') {
        dVar11 = 0.0;
      }
      else {
        if (uVar3 == 0xffffffffffffffdc) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar5 + 0x2c);
        }
        piVar7 = (int *)(**(code **)(*dice::bf::ai::IBotManager::instance + 0x24))
                                  (dice::bf::ai::IBotManager::instance,*(undefined4 *)(iVar5 + 0x20)
                                  );
        piVar8 = (int *)(**(code **)(*dice::bf::ai::IAIMain::instance + 0x30))
                                  (dice::bf::ai::IAIMain::instance,param_2);
        if (piVar7 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar7 + 0xe0))(piVar7);
          iVar5 = (**(code **)(*piVar8 + 0x7c))(piVar8,uVar4);
          iVar9 = (**(code **)(*piVar8 + 0x7c))(piVar8,param_3);
          if (iVar9 != iVar5) {
            piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
            iVar5 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
            dVar12 = (double)*(float *)(*(int *)(iVar5 + 0x14) + 8);
            dVar11 = (double)FUN_006dcbfc(uVar3);
            return (double)(float)((double)(float)(dVar12 * 2.5) * dVar11);
          }
        }
        piVar7 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
        iVar5 = (**(code **)(*piVar7 + 0x98))(piVar7,2);
        dVar12 = (double)*(float *)(*(int *)(iVar5 + 0x14) + 8);
        dVar11 = (double)FUN_006dcbfc(uVar3);
        dVar11 = (double)(float)((double)(float)(dVar12 * 4.0) * dVar11);
      }
    }
    else {
      dVar11 = 0.0;
    }
  }
  return dVar11;
}


