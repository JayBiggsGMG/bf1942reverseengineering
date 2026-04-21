// Original: addSlowMovingPathfindingObstacle
// Cleaned: addSlowMovingPathfindingObstacle
// Address: 0x085645C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBAvoid::addSlowMovingPathfindingObstacle(dice::bf::ai::Bot*, unsigned int) */

void __thiscall
dice::bf::ai::BBAvoid::addSlowMovingPathfindingObstacle(BBAvoid *this,Bot *param_1,uint param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ICompositeObject *pIVar5;
  undefined4 uVar6;
  int *piVar7;
  LocalBoundingBox *this_00;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  uint *puVar13;
  int *piVar14;
  ushort uVar15;
  longdouble lVar16;
  longdouble lVar17;
  int *local_174;
  int *local_170;
  int local_16c;
  undefined4 local_164;
  undefined4 local_160;
  uint *local_15c;
  uint *local_158;
  int local_154;
  undefined **local_14c [79];
  
  piVar7 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar7 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  local_16c = 0;
  if ((iVar4 != 0) && (local_16c = 0, iVar4 != -0x24)) {
    local_16c = *(int *)(iVar4 + 0x2c);
  }
  if (((iVar4 != 0) && (local_16c != 0)) &&
     (local_170 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(*(int **)(iVar4 + 0x20)),
     local_170 != (int *)0x0)) {
    pIVar5 = (ICompositeObject *)
             (**(code **)(*local_170 + 8))
                       (local_170,ref2::world::IID_ICompositeObject,extraout_ECX,extraout_ECX);
    iVar4 = extraout_ECX_00;
    if (pIVar5 != (ICompositeObject *)0x0) {
      local_170 = (int *)ref2::world::getRootParent(pIVar5);
      iVar4 = extraout_ECX_02;
    }
    piVar7 = IAIEnvironment::instance;
    if (((param_2 & 0xffff) == 0) ||
       (iVar4 = *informationManager + (param_2 & 0xffff) * 8,
       (uint)*(ushort *)(iVar4 + -2) != param_2 >> 0x10)) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = *(int **)(iVar4 + -8);
    }
    local_174 = (int *)0x0;
    if ((piVar14 != (int *)0x0) && (local_174 = (int *)0x0, piVar14 != (int *)0xffffffdc)) {
      local_174 = (int *)piVar14[9];
    }
    if ((piVar14 != (int *)0x0) && (local_174 != (int *)0x0)) {
      iVar10 = *IAIEnvironment::instance;
      uVar6 = (**(code **)(*(int *)param_1 + 0xd8))(param_1,iVar4,1);
      piVar7 = (int *)(**(code **)(iVar10 + 0xdc))(piVar7,uVar6);
      local_15c = (uint *)0x0;
      local_158 = (uint *)0x0;
      local_154 = 0;
      this_00 = (LocalBoundingBox *)(**(code **)(*local_174 + 0x24))(local_174);
      if (this_00[0x20] != (LocalBoundingBox)0x0) {
        ref2::LocalBoundingBox::calcRadius(this_00);
      }
      fVar1 = *(float *)(this_00 + 0x1c);
      puVar8 = (undefined4 *)(**(code **)(*piVar14 + 0x1c))(piVar14);
      uVar6 = *puVar8;
      iVar4 = (**(code **)(*piVar14 + 0x1c))(piVar14);
      local_160 = *(undefined4 *)(iVar4 + 8);
      piVar14 = *(int **)(*(int *)(local_16c + 4) + 0x20);
      local_164 = uVar6;
      iVar4 = (**(code **)(*piVar14 + 0x98))(piVar14,2);
      local_14c[0] = &PTR_includeInformation_0870cf38;
      (**(code **)(*piVar7 + 0x14))
                (piVar7,&local_164,_DAT_08679588 * *(float *)(*(int *)(iVar4 + 0x14) + 8) + fVar1,
                 &local_15c,local_14c);
      (**(code **)(*(int *)param_1 + 0x120))(param_1,param_2);
      puVar9 = local_15c;
      puVar13 = local_158;
      if (local_15c != local_158) {
        do {
          uVar3 = *puVar9 & 0xffff;
          if ((uVar3 == 0) ||
             (iVar4 = *informationManager + uVar3 * 8,
             (uint)*(ushort *)(iVar4 + -2) != *puVar9 >> 0x10)) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(iVar4 + -8);
          }
          piVar7 = (int *)0x0;
          if ((iVar4 != 0) && (piVar7 = (int *)0x0, iVar4 != -0x24)) {
            piVar7 = *(int **)(iVar4 + 0x2c);
          }
          if ((iVar4 != 0) && ((piVar7 != (int *)0x0 || ((*(byte *)(iVar4 + 4) & 0x40) != 0)))) {
            cVar2 = (**(code **)(**(int **)(iVar4 + 0x20) + 0xb8))(*(int **)(iVar4 + 0x20));
            if (cVar2 != '\0') {
              uVar6 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
              piVar14 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0xbc))
                                         (*(int **)(iVar4 + 0x20));
              if (piVar14 == (int *)0x0) {
                iVar10 = -1;
              }
              else {
                iVar10 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar6,piVar14,piVar14);
              }
              iVar11 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
              puVar13 = local_158;
              if (iVar10 == iVar11) goto LAB_08564948;
            }
            piVar14 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(*(int **)(iVar4 + 0x20))
            ;
            puVar13 = local_158;
            if (piVar14 != (int *)0x0) {
              pIVar5 = (ICompositeObject *)
                       (**(code **)(*piVar14 + 8))
                                 (piVar14,ref2::world::IID_ICompositeObject,extraout_ECX_01,
                                  extraout_ECX_01);
              if (pIVar5 != (ICompositeObject *)0x0) {
                piVar14 = (int *)ref2::world::getRootParent(pIVar5);
              }
              puVar13 = local_158;
              if ((piVar14 != (int *)0x0) && (piVar14 != local_170)) {
                if (piVar7 == (int *)0x0) {
                  fVar1 = 0.0;
                }
                else {
                  pfVar12 = (float *)(**(code **)(*piVar7 + 0x14))(piVar7);
                  fVar1 = SQRT(pfVar12[2] * pfVar12[2] +
                               pfVar12[1] * pfVar12[1] + *pfVar12 * *pfVar12);
                }
                lVar16 = (longdouble)
                         (**(code **)(*IAIPathfindingSetup::instance + 0x8c))
                                   (IAIPathfindingSetup::instance);
                lVar17 = (longdouble)fVar1;
                uVar15 = (ushort)(lVar16 < lVar17) << 8 | (ushort)(NAN(lVar16) || NAN(lVar17)) << 10
                         | (ushort)(lVar16 == lVar17) << 0xe;
                uVar6 = CONCAT22(extraout_var,uVar15);
                puVar13 = local_158;
                if ((char)(uVar15 >> 8) == '\0') {
                  (**(code **)(*(int *)param_1 + 0x120))(param_1,*puVar9,uVar6,uVar6);
                  puVar13 = local_158;
                }
              }
            }
          }
LAB_08564948:
          puVar9 = puVar9 + 1;
        } while (puVar9 != puVar13);
      }
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (local_15c,local_154 - (int)local_15c >> 2);
    }
  }
  return;
}

