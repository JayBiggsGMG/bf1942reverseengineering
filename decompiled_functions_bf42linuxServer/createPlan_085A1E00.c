// Original: createPlan
// Cleaned: createPlan
// Address: 0x085A1E00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFire3d::createPlan(dice::bf::ai::Bot*) */

BAPIWFire * __thiscall dice::bf::ai::BBPFire3d::createPlan(BBPFire3d *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  BAPContext *pBVar6;
  int iVar7;
  float *pfVar8;
  vector *pvVar9;
  int iVar10;
  BAPIWFire *pBVar11;
  BAPStatement *pBVar12;
  undefined4 uVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int *piVar14;
  longdouble lVar15;
  longdouble lVar16;
  uint uVar17;
  undefined1 *puVar18;
  allocator *paVar19;
  float local_1d0;
  int local_1c0;
  int *local_1bc;
  int *local_1b8;
  int *local_1b0;
  allocator local_19c [16];
  int local_18c [4];
  allocator local_17c [16];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_15c [2];
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar4 + *(int *)(this + 4)) == '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar14 + 0xc))(piVar14);
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar13 = 0;
      if (piVar14 != (int *)0x0) {
        uVar13 = (**(code **)(*piVar14 + 8))(piVar14);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar13,uVar13);
    }
  }
  else {
    BotMain::resetAllControls((BotMain *)param_1,false,true,true);
    piVar14 = informationManager;
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar4 = *piVar14 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar5 >> 0x10)) {
      local_1b0 = (int *)0x0;
    }
    else {
      local_1b0 = *(int **)(iVar4 + -8);
    }
    cVar3 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar3 != '\0') &&
       (iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar4 + 0x10) == *(int *)(this + 8))) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 == 0xe) {
        piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar4 = (**(code **)(*piVar14 + 0x1c))(piVar14);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          iVar4 = *(int *)(iVar4 + 0x18);
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          if ((iVar4 == *(int *)(*(int *)(this + 0xc) + iVar7 * 4)) &&
             (iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
             *(BBPFire3d *)(iVar4 + 0x24) == this[0x14])) {
            pBVar11 = (BAPIWFire *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar11;
          }
        }
      }
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar14 + 0xc))(piVar14);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar13 = extraout_ECX_02;
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 8))(piVar14);
        uVar13 = extraout_ECX_03;
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar13,uVar13);
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar5 = *(uint *)(*(int *)(this + 0xc) + iVar4 * 4);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar4 = *informationManager + (uVar5 & 0xffff) * 8,
       (uint)*(ushort *)(iVar4 + -2) != uVar5 >> 0x10)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + -8);
    }
    if (iVar4 == 0) {
      return (BAPIWFire *)0x0;
    }
    local_1b8 = (int *)0x0;
    if (local_1b0 != (int *)0xffffffdc) {
      local_1b8 = (int *)local_1b0[0xd];
    }
    iVar7 = 0;
    if (local_1b0 != (int *)0xffffffdc) {
      iVar7 = local_1b0[0xe];
    }
    local_1bc = (int *)0x0;
    if (local_1b0 != (int *)0xffffffdc) {
      local_1bc = (int *)local_1b0[9];
    }
    piVar14 = (int *)0x0;
    if (iVar4 != -0x24) {
      piVar14 = *(int **)(iVar4 + 0x24);
    }
    if ((((local_1b8 != (int *)0x0) && (piVar14 != (int *)0x0)) && (iVar7 != 0)) &&
       (local_1bc != (int *)0x0)) {
      local_1c0 = 0;
      if (iVar4 != -0x24) {
        local_1c0 = *(int *)(iVar4 + 0x2c);
      }
      pfVar8 = (float *)(**(code **)(*piVar14 + 0x24))(piVar14);
      uVar17 = 7;
      pvVar9 = (vector *)(**(code **)(*local_1b8 + 0x20))(local_1b8,pfVar8,pfVar8);
      iVar7 = (**(code **)(*piVar14 + 0x40))(piVar14,extraout_ECX);
      iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      local_15c[0] = choseWeaponDistanceIndependent
                               (*(int *)(*(int *)(this + 0x10) + iVar10 * 4),iVar7,pvVar9,uVar17);
      if (local_15c[0] != -1) {
        lVar15 = (longdouble)(**(code **)(*local_1bc + 0x28))(local_1bc);
        if (local_1c0 == 0) {
          lVar16 = (longdouble)(float)lVar15 + (longdouble)_DAT_086b4068;
          uVar13 = extraout_ECX_00;
        }
        else {
          lVar16 = (longdouble)(**(code **)(*piVar14 + 0x28))(piVar14);
          lVar16 = lVar16 + (longdouble)(float)lVar15;
          uVar13 = extraout_ECX_01;
        }
        local_154 = (float)(lVar16 + lVar16);
        piVar14 = (int *)(**(code **)(*local_1b8 + 0x1c))(local_1b8,local_15c[0],uVar13,uVar13);
        iVar7 = (**(code **)(*piVar14 + 0x38))(piVar14);
        local_16c = *(undefined4 *)(iVar7 + 0x30);
        local_168 = *(undefined4 *)(iVar7 + 0x34);
        local_164 = *(undefined4 *)(iVar7 + 0x38);
        iVar7 = (**(code **)(*piVar14 + 0x38))(piVar14);
        local_14c = *(undefined4 *)(iVar7 + 0x20);
        local_148 = *(undefined4 *)(iVar7 + 0x24);
        local_144 = *(undefined4 *)(iVar7 + 0x28);
        iVar7 = (**(code **)(*local_1b0 + 0x28))(local_1b0);
        local_13c = *(undefined4 *)(iVar7 + 0x30);
        local_138 = *(undefined4 *)(iVar7 + 0x34);
        local_134 = *(undefined4 *)(iVar7 + 0x38);
        iVar7 = (**(code **)(*local_1b0 + 0x28))(local_1b0);
        local_12c = *(undefined4 *)(iVar7 + 0x20);
        local_128 = *(undefined4 *)(iVar7 + 0x24);
        local_124 = *(undefined4 *)(iVar7 + 0x28);
        if (((uint)local_1b0[4] >> 2 & 1) == 0) {
          local_15c[1] = 3;
        }
        else {
          if ((*(byte *)(iVar4 + 4) & 0x20) == 0) {
            local_15c[1] = 0;
            local_1d0 = pfVar8[5] - pfVar8[2];
            if (local_1d0 <= pfVar8[4] - pfVar8[1]) {
              local_1d0 = pfVar8[4] - pfVar8[1];
            }
            if (local_1d0 <= pfVar8[3] - *pfVar8) {
              local_1d0 = pfVar8[3] - *pfVar8;
            }
            local_1d0 = local_1d0 * _DAT_08686c54;
            if (local_1d0 <= _DAT_086648e8) {
              local_1d0 = _DAT_086648e8;
            }
          }
          else {
            if (*(char *)(piVar14[3] + 1) == '\0') {
              local_15c[1] = 1;
              fVar1 = (pfVar8[4] - pfVar8[1]) + (pfVar8[3] - *pfVar8);
              fVar2 = pfVar8[5] - pfVar8[2];
              local_1d0 = _DAT_08679588;
            }
            else {
              local_15c[1] = 2;
              fVar1 = (pfVar8[4] - pfVar8[1]) + (pfVar8[3] - *pfVar8);
              fVar2 = pfVar8[5] - pfVar8[2];
              local_1d0 = _DAT_0866d614;
            }
            fVar1 = (fVar2 + fVar1) / _DAT_08674bc8;
            if (local_1d0 < fVar1) {
              local_1d0 = fVar1;
            }
          }
          local_150 = local_1d0;
        }
        pBVar11 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)BAPIWFire::s_pool,0x2c);
        iVar4 = *(int *)(this + 8);
        pBVar12 = (BAPStatement *)createPlanInternal(this,param_1,(FireData *)local_15c);
        BAPIWFire::BAPIWFire(pBVar11,uVar5,(bool)this[0x14],false,local_15c[0],-1,pBVar12,iVar4);
        if (pBVar11 == (BAPIWFire *)0x0) {
          std::string::string(local_11c,"",local_17c);
          paVar19 = local_19c;
          puVar18 = &DAT_08663f96;
          std::string::string((string *)local_18c,"",paVar19);
          ref2::Debug::Debug(local_10c,4,(string *)local_18c,0,local_11c,puVar18,paVar19,local_1b0);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_18c[0] + -0xc));
          std::string::~string(local_11c);
        }
        *(BBPFire3d **)(pBVar11 + 4) = this;
        return pBVar11;
      }
      (**(code **)(*(int *)local_1b0[8] + 0x30))((int *)local_1b0[8]);
    }
  }
  return (BAPIWFire *)0x0;
}

