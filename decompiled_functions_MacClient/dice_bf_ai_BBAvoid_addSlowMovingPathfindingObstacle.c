/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBAvoid::addSlowMovingPathfindingObstacle
 * Entry: 006bbde4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x006bbec8) */
/* WARNING: Removing unreachable block (ram,0x006bc1d4) */
/* dice::bf::ai::BBAvoid::addSlowMovingPathfindingObstacle(dice::bf::ai::Bot*, unsigned int) */

void __thiscall
dice::bf::ai::BBAvoid::addSlowMovingPathfindingObstacle(BBAvoid *this,Bot *param_1,uint param_2)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  int *piVar6;
  undefined8 uVar5;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char cVar15;
  int *piVar11;
  int iVar12;
  ICompositeObject *pIVar13;
  float *pfVar14;
  uint *puVar16;
  int *piVar17;
  double dVar18;
  double dVar19;
  undefined4 local_58;
  float local_54;
  uint *local_50;
  int local_4c;
  undefined4 local_48;
  
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar16 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar16 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar16;
  }
  if (uVar4 == 0) {
    iVar10 = 0;
  }
  else if (uVar4 == 0xffffffffffffffdc) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)((int)uVar4 + 0x2c);
  }
  if (((uVar4 != 0) && (iVar10 != 0)) &&
     (piVar6 = (int *)(**(code **)(**(int **)((int)uVar4 + 0x20) + 0x10))(), piVar6 != (int *)0x0))
  {
    pIVar13 = (ICompositeObject *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
    if (pIVar13 != (ICompositeObject *)0x0) {
      piVar6 = (int *)ref2::world::getRootParent(pIVar13);
    }
    piVar7 = IAIEnvironment::instance;
    if (((param_2 & 0xffff) == 0) ||
       (puVar16 = (uint *)(*informationManager + ((param_2 & 0xffff) - 1) * 8),
       param_2 >> 0x10 != (uint)*(ushort *)(puVar16 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar16;
    }
    piVar11 = (int *)uVar4;
    if (uVar4 == 0) {
      piVar17 = (int *)0x0;
    }
    else if (uVar4 == 0xffffffffffffffdc) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = (int *)piVar11[9];
    }
    if ((uVar4 != 0) && (piVar17 != (int *)0x0)) {
      uVar5 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
      piVar7 = (int *)(**(code **)(*piVar7 + 0xdc))(piVar7,uVar5,1);
      local_50 = (uint *)0x0;
      local_4c = 0;
      local_48 = 0;
      iVar8 = (**(code **)(*piVar17 + 0x24))();
      if (*(char *)(iVar8 + 0x20) != '\0') {
        ref2::LocalBoundingBox::calcRadius();
      }
      dVar19 = (double)*(float *)(iVar8 + 0x1c);
      iVar8 = (**(code **)(*piVar11 + 0x1c))(uVar4);
      dVar18 = (double)*(float *)(iVar8 + 8);
      puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x1c))(uVar4);
      local_58 = *puVar9;
      local_54 = (float)dVar18;
      piVar11 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
      iVar10 = (**(code **)(*piVar11 + 0x98))(piVar11,2);
      (**(code **)(*piVar7 + 0x14))
                ((double)(float)((double)*(float *)(*(int *)(iVar10 + 0x14) + 8) * 5.0 + dVar19),
                 piVar7,&local_58);
      (**(code **)(*(int *)param_1 + 0x120))(param_1,param_2);
      for (puVar16 = local_50; puVar16 != local_50 + local_4c; puVar16 = puVar16 + 1) {
        uVar2 = *puVar16;
        if (((uVar2 & 0xffff) == 0) ||
           (puVar3 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
           uVar2 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulonglong)*puVar3;
        }
        iVar10 = (int)uVar4;
        if (uVar4 == 0) {
          piVar7 = (int *)0x0;
        }
        else if (uVar4 == 0xffffffffffffffdc) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = *(int **)(iVar10 + 0x2c);
        }
        if ((uVar4 != 0) && ((piVar7 != (int *)0x0 || ((*(uint *)(iVar10 + 4) & 0x40) != 0)))) {
          cVar15 = (**(code **)(**(int **)(iVar10 + 0x20) + 0xb8))();
          if (cVar15 != '\0') {
            uVar5 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
            piVar11 = (int *)(**(code **)(**(int **)(iVar10 + 0x20) + 0xbc))();
            if (piVar11 == (int *)0x0) {
              iVar8 = -1;
            }
            else {
              iVar8 = (**(code **)(*piVar11 + 0x58))(piVar11,uVar5);
            }
            iVar12 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
            if (iVar8 == iVar12) goto LAB_006bc28c;
          }
          piVar11 = (int *)(**(code **)(**(int **)(iVar10 + 0x20) + 0x10))();
          if (piVar11 != (int *)0x0) {
            pIVar13 = (ICompositeObject *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
            if (pIVar13 != (ICompositeObject *)0x0) {
              piVar11 = (int *)ref2::world::getRootParent(pIVar13);
            }
            if ((piVar11 != (int *)0x0) && (piVar11 != piVar6)) {
              if (piVar7 == (int *)0x0) {
                fVar1 = 0.0;
              }
              else {
                pfVar14 = (float *)(**(code **)(*piVar7 + 0x14))(piVar7);
                dVar18 = (double)_sqrt((double)(pfVar14[2] * pfVar14[2] +
                                               *pfVar14 * *pfVar14 + pfVar14[1] * pfVar14[1]));
                fVar1 = (float)dVar18;
              }
              dVar19 = (double)fVar1;
              dVar18 = (double)(**(code **)(*IAIPathfindingSetup::instance + 0x8c))();
              if (dVar19 < dVar18) {
                (**(code **)(*(int *)param_1 + 0x120))(param_1,*puVar16);
              }
            }
          }
        }
LAB_006bc28c:
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_50);
    }
  }
  return;
}


