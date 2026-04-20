// Original: updateBot
// Cleaned: updateBot
// Address: 0x0847D050


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AILODManager::updateBot(dice::bf::ai::Bot*) */

undefined4 __thiscall dice::bf::ai::AILODManager::updateBot(AILODManager *this,Bot *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  AIObjectPhysical *this_00;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  ushort uVar14;
  longdouble lVar15;
  float local_70;
  float local_68;
  int local_2c [7];
  
  local_70 = 0.0;
  iVar7 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  (**(code **)(*(int *)param_1 + 8))(param_1,2);
  cVar6 = (**(code **)(*(int *)param_1 + 0xbc))(param_1);
  piVar13 = informationManager;
  uVar11 = 0;
  if (cVar6 == '\0') {
    uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar8 & 0xffff) == 0) ||
       (iVar10 = *piVar13 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar10 + -2) != uVar8 >> 0x10))
    {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = *(int **)(iVar10 + -8);
    }
    uVar11 = 0;
    if (piVar13 != (int *)0x0) {
      piVar1 = (int *)piVar13[8];
      pfVar9 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
      if (iVar7 == 1) {
        local_68 = _DAT_086859cc;
        fVar5 = _DAT_086a7268;
      }
      else if ((iVar7 < 2) && (iVar7 == 0)) {
        local_68 = _DAT_086a7264;
        fVar5 = _DAT_086727d0;
      }
      else {
        local_68 = 1.0;
        fVar5 = _DAT_086a726c;
      }
      if (((uint)piVar13[4] >> 2 & 1) != 0) {
        piVar12 = (int *)0x0;
        if (piVar13 != (int *)0xffffffdc) {
          piVar12 = (int *)piVar13[0xb];
        }
        lVar15 = (longdouble)(**(code **)(*piVar12 + 0x1c))(piVar12);
        local_70 = (float)lVar15;
      }
      local_2c[0] = *(int *)(*(int *)(this + 4) + 8);
      if (local_2c[0] != *(int *)(this + 4)) {
        do {
          fVar2 = *(float *)(local_2c[0] + 0x14) - *pfVar9;
          fVar4 = *(float *)(local_2c[0] + 0x18) - pfVar9[1];
          fVar3 = *(float *)(local_2c[0] + 0x1c) - pfVar9[2];
          fVar2 = (SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4) -
                  local_70 * *(float *)(this + 0x24)) / *(float *)(local_2c[0] + 0x24);
          uVar14 = (ushort)(local_68 < fVar2) << 8 | (ushort)(NAN(local_68) || NAN(fVar2)) << 10 |
                   (ushort)(local_68 == fVar2) << 0xe;
          if ((char)(uVar14 >> 8) == '\0') {
            (**(code **)(*(int *)param_1 + 8))(param_1,0,uVar14,uVar14);
            if ((iVar7 != 0) &&
               (uVar8 = (**(code **)(*piVar1 + 0xc0))(piVar1), (uVar8 >> 2 & 1) != 0)) {
              uVar8 = (**(code **)(*piVar1 + 0xc0))(piVar1);
              uVar8 = uVar8 >> 1 & 1;
              if ((char)uVar8 != '\0') {
                this_00 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1,uVar8,uVar8);
                cVar6 = AIObjectPhysical::hasPhysicsEnabled(this_00);
                if (cVar6 == '\0') {
                  iVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
                  AIObjectPhysical::enablePhysics(this_00,iVar7);
                }
              }
            }
            break;
          }
          iVar10 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
          if ((1 < iVar10) && (fVar2 < fVar5)) {
            (**(code **)(*(int *)param_1 + 8))(param_1,1,piVar13,piVar13);
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        } while (local_2c[0] != *(int *)(this + 4));
      }
      uVar11 = 1;
    }
  }
  return uVar11;
}

