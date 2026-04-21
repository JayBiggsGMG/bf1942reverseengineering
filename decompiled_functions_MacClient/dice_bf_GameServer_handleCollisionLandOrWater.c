/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleCollisionLandOrWater
 * Entry: 003fb780
 * Naming: semantic
 */


/* dice::bf::GameServer::handleCollisionLandOrWater(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, int) */

void __thiscall
dice::bf::GameServer::handleCollisionLandOrWater
          (GameServer *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  float fVar1;
  int *piVar4;
  ICompositeObject *pIVar5;
  ulonglong uVar2;
  int iVar6;
  longlong lVar3;
  int *piVar7;
  int *piVar8;
  char cVar9;
  ulonglong uVar10;
  BFSoldier *this_00;
  longlong lVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  
  lVar12 = (longlong)param_7;
  lVar11 = (longlong)param_6;
  uVar10 = (ulonglong)(int)param_2;
  piVar4 = (int *)FUN_007a44c4(this,param_1);
  local_cc = *(float *)((int)param_3 + 4);
  local_d0 = *(float *)param_3;
  local_c8 = *(float *)((int)param_3 + 8);
  dVar18 = (double)(local_c8 * local_c8 + local_d0 * local_d0 + local_cc * local_cc);
  dVar13 = (double)_fabs((double)(float)(dVar18 - 1.0));
  if (1.1920929e-07 <= (float)dVar13) {
    dVar13 = (double)_fabs(dVar18);
    if (1.1920929e-07 <= (float)dVar13) {
      dVar13 = (double)_sqrt(dVar18);
      fVar1 = 1.0 / (float)dVar13;
      local_d0 = local_d0 * fVar1;
      local_cc = local_cc * fVar1;
      local_c8 = local_c8 * fVar1;
    }
    else {
      local_d0 = 0.0;
      local_cc = 0.0;
      local_c8 = 0.0;
    }
  }
  local_c0 = *(float *)((int)param_4 + 4);
  local_c4 = *(float *)param_4;
  local_bc = *(float *)((int)param_4 + 8);
  dVar18 = (double)(local_bc * local_bc + local_c4 * local_c4 + local_c0 * local_c0);
  dVar13 = (double)_fabs((double)(float)(dVar18 - 1.0));
  if (1.1920929e-07 <= (float)dVar13) {
    dVar13 = (double)_fabs(dVar18);
    if (1.1920929e-07 <= (float)dVar13) {
      dVar13 = (double)_sqrt(dVar18);
      fVar1 = 1.0 / (float)dVar13;
      local_c4 = local_c4 * fVar1;
      local_c0 = local_c0 * fVar1;
      local_bc = local_bc * fVar1;
    }
    else {
      local_c4 = 0.0;
      local_c0 = 0.0;
      local_bc = 0.0;
    }
  }
  dVar13 = (double)_fabs((double)(local_bc * local_c8 + local_c4 * local_d0 + local_c0 * local_cc));
  dVar18 = (double)(float)dVar13;
  dVar13 = (double)_sqrt((double)(*(float *)((int)param_3 + 8) * *(float *)((int)param_3 + 8) +
                                 *(float *)param_3 * *(float *)param_3 +
                                 *(float *)((int)param_3 + 4) * *(float *)((int)param_3 + 4)));
  dVar13 = (double)(float)dVar13;
  this_00 = (BFSoldier *)uVar10;
  if ((uVar10 & 0xffffffff) == 0) {
    pIVar5 = (ICompositeObject *)0x0;
  }
  else {
    pIVar5 = (ICompositeObject *)(**(code **)(*(int *)this_00 + 8))(uVar10,&DAT_0000c378);
  }
  uVar2 = uVar10;
  if (pIVar5 != (ICompositeObject *)0x0) {
    uVar2 = ref2::world::getRootParent(pIVar5);
  }
  iVar6 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
  if ((iVar6 != 0x9493) || (dVar13 = (double)(float)(dVar13 - 8.0), 0.0 <= dVar13)) {
    if ((int)lVar11 == 1) {
      dVar20 = (double)(float)(dVar18 * dVar18);
      lVar3 = (**(code **)(*ref2::world::materialManager + 0x50))
                        (dVar18,ref2::world::materialManager,lVar11,lVar12);
      if (lVar3 != 0) {
        (**(code **)(*(int *)this_00 + 0x30))(uVar10);
        Game::playCollisionEffect(dVar18,dVar13,piVar4);
      }
      if ((uVar10 & 0xffffffff) == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*(int *)this_00 + 8))(uVar10,&DAT_0000c378);
      }
      while (piVar8 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar8 + 0x20))(piVar8,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar7 != (int *)0x0) goto LAB_003fbb74;
        piVar8 = (int *)piVar8[0x14];
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
      }
      piVar7 = (int *)0x0;
LAB_003fbb74:
      if ((piVar7 != (int *)0x0) && (cVar9 = (**(code **)(*piVar7 + 0x54))(piVar7), cVar9 != '\0'))
      {
        dVar18 = (double)(**(code **)(*ref2::world::materialManager + 0x4c))
                                   (ref2::world::materialManager,lVar11,lVar12);
        dVar14 = (double)(**(code **)(*piVar7 + 0x4c))(piVar7);
        dVar19 = (double)(float)(dVar13 * (double)(float)(dVar13 * dVar14));
        dVar14 = (double)(**(code **)(*ref2::world::materialManager + 0x54))
                                   (ref2::world::materialManager,lVar11);
        iVar6 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
        if (iVar6 == 0x9493) {
          dVar15 = (double)ref2::world::BFSoldier::getDamageDampingFromActiveKitParts(this_00);
          iVar6 = (**(code **)(*(int *)this_00 + 0x30))(uVar10);
          dVar16 = (double)(**(code **)(*piVar7 + 0xfc))(piVar7);
          dVar17 = (double)((float)(dVar16 - (double)*(float *)(iVar6 + 4)) - 1.0);
          dVar16 = 1.0;
          dVar21 = dVar20;
          if ((1.0 <= dVar17) && (dVar16 = dVar17, dVar21 = 1.0, dVar17 < 2.0)) {
            dVar21 = (double)(float)((double)(float)(1.0 - dVar20) * (double)(float)(dVar17 - 1.0) +
                                    dVar20);
          }
          fVar1 = (float)(dVar16 * dVar15);
          if ((float)(dVar16 * dVar15) < 1.0) {
            fVar1 = 1.0;
          }
          if (dVar13 <= 30.0) {
            if (10.0 < dVar13) {
              dVar21 = (double)(float)((double)(float)(1.0 - dVar21) *
                                       (double)((float)(dVar13 - 10.0) / 20.0) + dVar21);
            }
          }
          else {
            dVar21 = 1.0;
          }
          fVar1 = fVar1 * fVar1 * (float)(dVar14 * (double)(float)(dVar18 * (double)(float)(dVar21 *
                                                                                           dVar19)))
          ;
        }
        else {
          fVar1 = (float)(dVar14 * (double)(float)(dVar18 * (double)(float)(dVar20 * dVar19)));
        }
        (**(code **)(*piVar4 + 0x15c))
                  ((double)fVar1,piVar4,uVar2,0,0xffffffffffffffff,0xffffffffffffffff,
                   0xffffffffffffffff);
      }
    }
    else {
      dVar20 = (double)(float)(dVar18 * (double)(float)(dVar18 * dVar18));
      lVar3 = (**(code **)(*ref2::world::materialManager + 0x50))
                        (dVar18,ref2::world::materialManager,lVar11,lVar12);
      if (lVar3 != 0) {
        (**(code **)(*(int *)this_00 + 0x30))(uVar10);
        Game::playCollisionEffect(dVar18,dVar13,piVar4);
      }
      if ((uVar10 & 0xffffffff) == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*(int *)this_00 + 8))(uVar10,&DAT_0000c378);
      }
      while (piVar8 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar8 + 0x20))(piVar8,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar7 != (int *)0x0) goto LAB_003fbec4;
        piVar8 = (int *)piVar8[0x14];
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
      }
      piVar7 = (int *)0x0;
LAB_003fbec4:
      if (piVar7 != (int *)0x0) {
        dVar18 = (double)(**(code **)(*ref2::world::materialManager + 0x4c))
                                   (ref2::world::materialManager,lVar11,lVar12);
        dVar14 = (double)(**(code **)(*piVar7 + 0x4c))(piVar7);
        dVar19 = (double)(float)(dVar13 * (double)(float)(dVar13 * dVar14));
        dVar14 = (double)(**(code **)(*ref2::world::materialManager + 0x54))
                                   (ref2::world::materialManager,lVar11);
        iVar6 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
        if (iVar6 == 0x9493) {
          dVar15 = (double)ref2::world::BFSoldier::getDamageDampingFromActiveKitParts(this_00);
          iVar6 = (**(code **)(*(int *)this_00 + 0x30))(uVar10);
          dVar16 = (double)(**(code **)(*piVar7 + 0xfc))(piVar7);
          dVar17 = (double)((float)(dVar16 - (double)*(float *)(iVar6 + 4)) - 1.0);
          dVar16 = 1.0;
          dVar21 = dVar20;
          if ((1.0 <= dVar17) && (dVar16 = dVar17, dVar21 = 1.0, dVar17 < 2.0)) {
            dVar21 = (double)(float)((double)(float)(1.0 - dVar20) * (double)(float)(dVar17 - 1.0) +
                                    dVar20);
          }
          fVar1 = (float)(dVar16 * dVar15);
          if ((float)(dVar16 * dVar15) < 1.0) {
            fVar1 = 1.0;
          }
          if (dVar13 <= 30.0) {
            if (10.0 < dVar13) {
              dVar21 = (double)(float)((double)(float)(1.0 - dVar21) *
                                       (double)((float)(dVar13 - 10.0) / 20.0) + dVar21);
            }
          }
          else {
            dVar21 = 1.0;
          }
          fVar1 = fVar1 * fVar1 * (float)(dVar14 * (double)(float)(dVar18 * (double)(float)(dVar21 *
                                                                                           dVar19)))
          ;
        }
        else {
          fVar1 = (float)(dVar14 * (double)(float)(dVar18 * (double)(float)(dVar20 * dVar19)));
        }
        dVar13 = (double)fVar1;
        if (1.0 < dVar13) {
          iVar6 = (**(code **)(*(int *)this_00 + 0x30))(uVar10);
          (**(code **)(*piVar4 + 0x15c))
                    (dVar13,piVar4,uVar2,*(float *)(iVar6 + 8) + *(float *)(param_5 + 8),
                     0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff);
        }
      }
    }
  }
  FUN_007a4510();
  return;
}


