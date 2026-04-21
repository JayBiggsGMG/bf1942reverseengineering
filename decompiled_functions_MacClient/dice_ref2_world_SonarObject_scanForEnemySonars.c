/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SonarObject::scanForEnemySonars
 * Entry: 0015e80c
 * Naming: semantic
 */


/* dice::ref2::world::SonarObject::scanForEnemySonars() */

void dice::ref2::world::SonarObject::scanForEnemySonars(void)

{
  IObject *pIVar1;
  ICompositeObject *pIVar2;
  int *piVar3;
  int iVar4;
  IObject *pIVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  ObjectFlagPredicator aOStack_b0 [8];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  pIVar2 = (ICompositeObject *)FUN_007a44bc();
  piVar3 = (int *)(**(code **)(*objectManager + 0x74))();
  ObjectFlagPredicator::ObjectFlagPredicator(aOStack_b0,0x2000000);
  iVar4 = (**(code **)(*(int *)pIVar2 + 0x38))(pIVar2);
  local_a8 = *(float *)(iVar4 + 0x30);
  local_a4 = *(float *)(iVar4 + 0x34);
  local_a0 = *(float *)(iVar4 + 0x38);
  local_90 = local_a8;
  local_8c = local_a4;
  local_88 = local_a0;
  (**(code **)(*objectManager + 0x30))
            ((double)*(float *)(*(int *)(pIVar2 + 0x10c) + 400),objectManager,&local_90,local_a4,
             piVar3,aOStack_b0);
  pIVar5 = (IObject *)getRootParent(pIVar2);
  iVar4 = -1;
  if (pIVar5 == (IObject *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)(*(int *)pIVar5 + 8))(pIVar5,&DAT_0000c378);
  }
  while (piVar7 != (int *)0x0) {
    piVar9 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c5);
    if (piVar9 != (int *)0x0) goto LAB_0015e96c;
    piVar7 = (int *)piVar7[0x14];
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
    }
  }
  piVar9 = (int *)0x0;
LAB_0015e96c:
  if (piVar9 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar9 + 0x74))();
  }
  dVar18 = 0.10000000149011612;
  puVar10 = (undefined4 *)*piVar3;
  dVar19 = (double)(*(float *)(*(int *)(pIVar2 + 0x10c) + 400) *
                   *(float *)(*(int *)(pIVar2 + 0x10c) + 400));
  dVar15 = 2.0;
  dVar16 = 0.4000000059604645;
  dVar17 = 0.0;
  dVar20 = (double)local_a8;
  dVar13 = (double)local_a4;
  dVar14 = (double)local_a0;
  do {
    if (puVar10 == (undefined4 *)(*piVar3 + piVar3[1] * 4)) {
      FUN_007a4508();
      return;
    }
    pIVar1 = (IObject *)*puVar10;
    if (((((pIVar1 != (IObject *)0x0) && (pIVar1 != pIVar5)) &&
         (iVar6 = (**(code **)(*(int *)pIVar1 + 0x20))(pIVar1,&DAT_0000c4a4,&DAT_0000c4a4),
         iVar6 != 0)) &&
        ((piVar7 = (int *)findSonarObject(pIVar1), piVar7 != (int *)0x0 && ((piVar7[1] & 1U) == 0)))
        ) && (((piVar7[1] & 0x1000U) != 0 && (*(char *)(piVar7[0x43] + 0x194) == '\0')))) {
      if (pIVar1 == (IObject *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)(**(code **)(*(int *)pIVar1 + 8))(pIVar1,&DAT_0000c378);
      }
      while (piVar9 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c4c5);
        if (piVar8 != (int *)0x0) goto LAB_0015eac4;
        piVar9 = (int *)piVar9[0x14];
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c378);
        }
      }
      piVar8 = (int *)0x0;
LAB_0015eac4:
      if ((piVar8 == (int *)0x0) || (iVar6 = (**(code **)(*piVar8 + 0x74))(), iVar4 != iVar6)) {
        iVar6 = (**(code **)(*piVar7 + 0x38))(piVar7);
        local_9c = (float)(dVar20 - (double)*(float *)(iVar6 + 0x30));
        local_94 = (float)(dVar14 - (double)*(float *)(iVar6 + 0x38));
        local_80 = (float)(dVar13 - (double)*(float *)(iVar6 + 0x34));
        local_98 = (float)dVar17;
        local_84 = local_9c;
        local_7c = local_94;
        if ((double)(local_94 * local_94 + local_9c * local_9c + (float)(dVar17 * dVar17)) <= dVar19
           ) {
          dVar11 = (double)_sqrt();
          dVar12 = (double)((float)dVar11 / *(float *)(*(int *)(pIVar2 + 0x10c) + 400));
          dVar11 = dVar16;
          if (dVar16 < (double)(float)(dVar15 * dVar12)) {
            dVar11 = (double)(float)(dVar15 * dVar12);
          }
          if ((dVar17 == (double)*(float *)(pIVar2 + 0x114)) ||
             (dVar11 < (double)*(float *)(pIVar2 + 0x114))) {
            *(float *)(pIVar2 + 0x114) = (float)dVar11;
            piVar7 = *(int **)(pIVar2 + 0x100);
            if (piVar7 != (int *)0x0) {
              dVar11 = dVar18;
              if (dVar18 < dVar12) {
                dVar11 = dVar12;
              }
              (**(code **)(*piVar7 + 0x1c))(dVar11,piVar7,0);
              (**(code **)(**(int **)(pIVar2 + 0x100) + 0x14))();
            }
          }
        }
      }
    }
    puVar10 = puVar10 + 1;
  } while( true );
}


