// Original: createPlan
// Cleaned: createPlan
// Address: 0x0858D490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPAvoidCollision2d::createPlan(dice::bf::ai::Bot*) */

BAPAMoveToDirect * __thiscall
dice::bf::ai::BBPAvoidCollision2d::createPlan(BBPAvoidCollision2d *this,Bot *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  BAPContext *pBVar7;
  uint uVar8;
  float *pfVar9;
  BAPConOr *this_00;
  BAPConTime *this_01;
  BAPConPosition *this_02;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar13;
  BAPAMoveToDirect *this_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int *piVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  undefined1 *puVar18;
  char *pcVar19;
  allocator *paVar20;
  float local_220;
  int local_1fc;
  int *local_1f8;
  int *local_1f0;
  float local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  string local_14c [16];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar6 + *(int *)(this + 4)) == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar15 + 0xc))(piVar15);
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 8))(piVar15);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    this_03 = (BAPAMoveToDirect *)0x0;
  }
  else {
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar12 = 0;
      if (piVar15 != (int *)0x0) {
        uVar12 = (**(code **)(*piVar15 + 8))(piVar15);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar12,uVar12);
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar15 + 0xc))(piVar15);
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar8 = *(uint *)(*(int *)(this + 0xc) + iVar6 * 4);
    uVar13 = uVar8 & 0xffff;
    if ((uVar13 == 0) ||
       (iVar6 = *informationManager + uVar13 * 8, (uint)*(ushort *)(iVar6 + -2) != uVar8 >> 0x10)) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = *(int **)(iVar6 + -8);
    }
    this_03 = (BAPAMoveToDirect *)0x0;
    if (piVar15 != (int *)0x0) {
      local_1f0 = (int *)0x0;
      if (piVar15 != (int *)0xffffffdc) {
        local_1f0 = (int *)piVar15[0xb];
      }
      this_03 = (BAPAMoveToDirect *)0x0;
      if (local_1f0 != (int *)0x0) {
        iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        fVar2 = *(float *)(*(int *)(this + 0x14) + iVar6 * 4);
        (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        piVar14 = informationManager;
        puVar1 = (undefined4 *)(*(int *)(this + 0x10) + iVar6 * 0xc);
        local_15c = *puVar1;
        local_158 = puVar1[1];
        local_154 = puVar1[2];
        uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
        if (((uVar8 & 0xffff) == 0) ||
           (iVar6 = *piVar14 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar8 >> 0x10)
           ) {
          piVar14 = (int *)0x0;
        }
        else {
          piVar14 = *(int **)(iVar6 + -8);
        }
        local_1f8 = (int *)0x0;
        if (piVar14 != (int *)0xffffffdc) {
          local_1f8 = (int *)piVar14[0xb];
        }
        local_1fc = 0;
        if (piVar14 != (int *)0xffffffdc) {
          local_1fc = piVar14[0xe];
        }
        pfVar9 = (float *)(**(code **)(*piVar14 + 0x1c))(piVar14);
        fVar17 = *pfVar9;
        iVar6 = (**(code **)(*piVar14 + 0x1c))(piVar14);
        local_180 = *(float *)(iVar6 + 8);
        local_184 = fVar17;
        pfVar9 = (float *)(**(code **)(*piVar15 + 0x1c))(piVar15);
        fVar17 = *pfVar9;
        iVar6 = (**(code **)(*piVar15 + 0x1c))(piVar15);
        local_188 = *(float *)(iVar6 + 8);
        local_18c = fVar17;
        pfVar9 = (float *)(**(code **)(*local_1f8 + 0x14))(local_1f8);
        fVar17 = *pfVar9;
        iVar6 = (**(code **)(*local_1f8 + 0x14))(local_1f8);
        local_190 = *(float *)(iVar6 + 8);
        fVar3 = local_190 * local_190 + fVar17 * fVar17;
        local_194 = fVar17;
        if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
          iVar6 = (**(code **)(*piVar14 + 0x28))(piVar14);
          fVar17 = *(float *)(iVar6 + 0x20);
          iVar6 = (**(code **)(*piVar14 + 0x28))(piVar14);
          local_190 = *(float *)(iVar6 + 0x28);
          local_194 = fVar17;
        }
        pfVar9 = (float *)(**(code **)(*local_1f0 + 0x14))(local_1f0);
        fVar17 = *pfVar9;
        iVar6 = (**(code **)(*local_1f0 + 0x14))(local_1f0);
        local_198 = *(float *)(iVar6 + 8);
        fVar3 = fVar17 * fVar17 + local_198 * local_198;
        local_1a4 = fVar17;
        local_1a0 = local_198;
        if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
          if (_DAT_0867850c <= ABS(fVar3)) {
            local_1a4 = fVar17 * (1.0 / SQRT(fVar3));
            local_1a0 = local_198 * (1.0 / SQRT(fVar3));
          }
          else {
            local_1a4 = 0.0;
            local_1a0 = 0.0;
          }
        }
        local_1ac = local_194;
        local_1a8 = local_190;
        local_19c = fVar17;
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1ac);
        local_1c4 = local_18c - local_184;
        local_1b0 = -local_1ac;
        local_1b4 = local_1a8;
        local_1c0 = local_188 - local_180;
        fVar16 = local_194 * local_1c4 + local_190 * local_1c0;
        fVar17 = local_1ac * local_1a4 + local_1a8 * local_1a0;
        fVar4 = local_1a8 * local_1a4 + local_1b0 * local_1a0;
        fVar3 = _DAT_086b6ccc;
        if (_DAT_086b6cc4 < fVar17) {
          if (fVar4 <= 0.0) {
            if (0.0 <= fVar4) {
              local_220 = 0.0;
            }
            else {
              local_220 = -1.0;
            }
          }
          else {
            local_220 = 1.0;
          }
          fVar3 = 1.0;
          if (fVar17 < 1.0) {
            fVar3 = -local_220 * _DAT_086b6cc8;
          }
          else {
            if ((fVar16 <= 0.0) && (fVar3 = 0.0, fVar16 < 0.0)) {
              fVar3 = _DAT_086648ec;
            }
            fVar3 = fVar3 * _DAT_086b6cc8 * -local_220;
          }
        }
        fVar17 = _DAT_08665fa8;
        if ((fVar3 <= _DAT_08665fa8) && (fVar17 = _DAT_08665fac, _DAT_08665fac <= fVar3)) {
          fVar17 = fVar3;
        }
        local_1bc = local_1c4;
        local_1b8 = local_1c0;
        local_16c = local_1c4;
        local_168 = local_1c0;
        fVar16 = cosf(fVar17);
        fVar17 = _DAT_08665fa8;
        if ((fVar3 <= _DAT_08665fa8) && (fVar17 = fVar3, fVar3 < _DAT_08665fac)) {
          fVar17 = _DAT_08665fac;
        }
        fVar17 = sinf(fVar17);
        pcVar19 = (char *)&local_1dc;
        local_1cc = fVar16 * local_194 - local_190 * fVar17;
        local_1d4 = 0;
        local_1d0 = 0;
        local_1dc = 0;
        local_1d8 = 0;
        local_1c8 = local_190 * fVar16 + local_194 * fVar17;
        local_1e4 = 0;
        local_1e0 = 0;
        iVar6 = (**(code **)(**(int **)(local_1f8[1] + 0x20) + 0x98))
                          (*(int **)(local_1f8[1] + 0x20),2);
        cVar5 = (**(code **)(*IAIPathfinding::instance + 0x3c))
                          (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),
                           &local_184,&local_1d4,pcVar19,&local_1e4);
        this_03 = (BAPAMoveToDirect *)0x0;
        if (cVar5 != '\0') {
          local_1ec = 0.0;
          local_1e8 = 0;
          cVar5 = getIntersection((Pos2 *)&local_1d4,(Pos2 *)pcVar19,(Vec2 *)&local_1cc,
                                  (Pos2 *)&local_184,(Pos2 *)&local_1ec);
          this_03 = (BAPAMoveToDirect *)0x0;
          if (cVar5 != '\0') {
            this_00 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
            BAPConOr::BAPConOr(this_00);
            if (this_00 == (BAPConOr *)0x0) {
              uVar12 = extraout_EDX;
              std::string::string((string *)&local_16c,"",(allocator *)local_14c);
              paVar20 = (allocator *)local_12c;
              puVar18 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar20);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_16c,puVar18,paVar20,uVar12
                                );
              pcVar19 = "AI::Allocation failed";
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_16c);
            }
            this_01 = (BAPConTime *)MemoryPool::allocate((MemoryPool *)BAPConTime::s_pool,0x14);
            BAPConTime::BAPConTime(this_01,fVar2 * _DAT_086727d0,false,false);
            if (this_01 == (BAPConTime *)0x0) {
              uVar12 = extraout_ECX;
              std::string::string((string *)&local_16c,"",(allocator *)local_14c);
              paVar20 = (allocator *)local_12c;
              puVar18 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar20);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_16c,puVar18,paVar20,uVar12
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_16c);
            }
            (**(code **)(*(int *)this_00 + 0x10))(this_00,this_01,pcVar19,pcVar19);
            this_02 = (BAPConPosition *)
                      MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
            BAPConPosition::BAPConPosition(this_02,(Pos2 *)&local_1ec,1.0);
            uVar12 = extraout_ECX_00;
            if (this_02 == (BAPConPosition *)0x0) {
              uVar12 = extraout_EDX_00;
              std::string::string((string *)&local_16c,"",(allocator *)local_14c);
              paVar20 = (allocator *)local_12c;
              puVar18 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar20);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_16c,puVar18,paVar20,uVar12
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_16c);
              uVar12 = extraout_ECX_01;
            }
            (**(code **)(*(int *)this_00 + 0x10))(this_00,this_02,uVar12,uVar12);
            this_03 = (BAPAMoveToDirect *)
                      MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
            iVar6 = *(int *)(this + 8);
            piVar15 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
            iVar10 = (**(code **)(*piVar15 + 0x98))(piVar15,5);
            iVar10 = (**(code **)(**(int **)(iVar10 + 8) + 0x18))(*(int **)(iVar10 + 8));
            iVar11 = (**(code **)(**(int **)(local_1f8[1] + 0x20) + 0x98))
                               (*(int **)(local_1f8[1] + 0x20),2);
            fVar2 = *(float *)(*(int *)(iVar11 + 0x14) + 8);
            iVar11 = (**(code **)(**(int **)(local_1f8[1] + 0x20) + 0x98))
                               (*(int **)(local_1f8[1] + 0x20),2);
            local_164 = local_1e8;
            local_16c = local_1ec;
            local_168 = 0.0;
            BAPAMoveToDirect::BAPAMoveToDirect
                      (this_03,param_1,(Pos3 *)&local_16c,*(float *)(*(int *)(iVar11 + 0x14) + 8),
                       fVar2,(BAPCondition *)this_00,(longlong)iVar10,iVar6,true);
            if (this_03 == (BAPAMoveToDirect *)0x0) {
              uVar12 = extraout_EDX_01;
              std::string::string(local_14c,"",(allocator *)local_13c);
              paVar20 = local_11c;
              puVar18 = &DAT_08663f96;
              std::string::string((string *)local_12c,"",paVar20);
              ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar18,paVar20,uVar12)
              ;
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
              std::string::~string(local_14c);
            }
            *(BBPAvoidCollision2d **)(this_03 + 4) = this;
          }
        }
      }
    }
  }
  return this_03;
}

