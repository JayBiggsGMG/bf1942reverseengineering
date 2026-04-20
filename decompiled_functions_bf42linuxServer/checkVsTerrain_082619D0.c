// Original: checkVsTerrain
// Cleaned: checkVsTerrain
// Address: 0x082619D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ResponsePhysics::checkVsTerrain(float) */

void dice::ref2::world::ResponsePhysics::checkVsTerrain(float param_1)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  ICompositeObject *pIVar4;
  byte bVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  undefined2 extraout_var;
  uint uVar11;
  undefined4 uVar12;
  undefined2 extraout_var_00;
  int *piVar13;
  undefined4 extraout_ECX;
  float *pfVar14;
  float *unaff_ESI;
  ushort uVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  undefined4 auStackY_244 [2];
  char *pcVar19;
  undefined1 *puVar20;
  allocator *paVar21;
  float fVar22;
  float local_21c [4];
  float local_20c;
  float local_1fc;
  int local_1e8;
  undefined4 local_1e4;
  uint local_1e0;
  char local_1d9;
  float local_1d8;
  char local_1d1;
  int local_1d0;
  int local_1cc;
  undefined1 local_1c5;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  char local_1b5;
  int local_1b4;
  float local_1b0;
  int *local_1ac;
  ICompositeObject *local_1a8;
  int *local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  ostream local_13c [224];
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  bVar5 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
  if ((bVar5 & 1) == 0) {
    pcVar19 = (char *)0x0;
    local_1a4 = (int *)(**(code **)(*(int *)param_1 + 0x5c))(param_1,0,extraout_ECX,extraout_ECX);
    if (local_1a4 != (int *)0x0) {
      local_1a8 = *(ICompositeObject **)((int)param_1 + 0x10);
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
      pfVar6 = (float *)(**(code **)(*(int *)local_1a8 + 0x38))(local_1a8);
      local_58 = pfVar6[1];
      fVar22 = *pfVar6;
      local_54 = pfVar6[2];
      local_1ac = *(int **)(local_1a8 + 0x60);
      piVar8 = local_1ac;
      local_5c = fVar22;
      if (local_1ac == (int *)0x0) {
        unaff_ESI = &local_19c;
        std::string::string((string *)&local_15c,"",(allocator *)&local_16c);
        paVar21 = (allocator *)&local_18c;
        puVar20 = &DAT_08663f96;
        std::string::string((string *)&local_17c,"",paVar21);
        Debug::Debug((Debug *)&local_14c,4,&local_17c,0,(string *)&local_15c,puVar20,paVar21,fVar22)
        ;
        pcVar19 = "Not physicsNode in collisionTest vs. terrain.";
        std::operator<<(local_13c,"Not physicsNode in collisionTest vs. terrain.");
        Debug::~Debug((Debug *)&local_14c);
        LOCK();
        piVar8 = (int *)((int)local_17c + -4);
        iVar7 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          pcVar19 = (char *)unaff_ESI;
          std::string::_Rep::_M_destroy((allocator *)((int)local_17c + -0xc));
        }
        LOCK();
        piVar8 = (int *)((int)local_15c + -4);
        iVar7 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        piVar8 = local_1ac;
        if (iVar7 < 1) {
          pcVar19 = (char *)unaff_ESI;
          std::string::_Rep::_M_destroy((allocator *)((int)local_15c + -0xc));
          piVar8 = local_1ac;
        }
      }
      while (iVar7 = (**(code **)(*piVar8 + 0x18))(piVar8,pcVar19), iVar7 != 0) {
        piVar8 = (int *)(**(code **)(*piVar8 + 0x18))(piVar8);
      }
      local_1b0 = _DAT_086859d0;
      local_1b4 = (**(code **)(*local_1a4 + 0x18))(local_1a4);
      if (local_1b4 != 0) {
        if (local_1b4 < 4) {
          local_1b4 = 1;
        }
        local_1b5 = '\x01';
        if ((10 < local_1b4) &&
           ((piVar13 = (int *)(**(code **)(*(int *)local_1a8 + 0x28))
                                        (local_1a8,geom::IID_IGeometry,geom::IID_IGeometry,unaff_ESI
                                        ), piVar13 != (int *)0x0 ||
            (piVar13 = (int *)findLodGeometry(local_1a8,CID_LodObjectTemplate,
                                              CID_DistCompareLodSelector,
                                              CID_PlayerControlObjectTemplate),
            piVar13 != (int *)0x0)))) {
          pfVar6 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
          fVar22 = ABS(*pfVar6);
          if (fVar22 <= ABS(pfVar6[3])) {
            fVar22 = ABS(pfVar6[3]);
          }
          local_1a0 = ABS(pfVar6[1]);
          if (local_1a0 <= ABS(pfVar6[4])) {
            local_1a0 = ABS(pfVar6[4]);
          }
          local_1bc = local_1a0;
          if (local_1a0 <= fVar22) {
            local_1bc = fVar22;
          }
          local_1bc = local_1bc * _DAT_086859d4;
          uVar15 = (ushort)(local_1bc < _DAT_086644b4) << 8 |
                   (ushort)(NAN(local_1bc) || NAN(_DAT_086644b4)) << 10 |
                   (ushort)(local_1bc == _DAT_086644b4) << 0xe;
          if ((char)(uVar15 >> 8) == '\0') {
            local_1bc = _DAT_086644b4;
          }
          piVar13 = (int *)(**(code **)(*(int *)local_1a8 + 8))
                                     (local_1a8,IID_ICompositeObject,uVar15,uVar15);
          if ((piVar13 == (int *)0x0) || (piVar13[0x14] == 0)) {
            iVar7 = (**(code **)(*(int *)local_1a8 + 0x40))(local_1a8);
          }
          else {
            iVar7 = (**(code **)(*piVar13 + 0x74))(piVar13);
          }
          local_174 = pfVar6[5];
          local_17c = *(float *)(iVar7 + 0x20) * local_174;
          local_178 = *(float *)(iVar7 + 0x24) * local_174;
          local_174 = local_174 * *(float *)(iVar7 + 0x28);
          local_19c = local_17c + local_5c;
          local_198 = local_178 + local_58;
          local_194 = local_174 + local_54;
          local_18c = local_19c;
          local_188 = local_198;
          local_184 = local_194;
          piVar13 = (int *)(**(code **)(*(int *)local_1a8 + 8))(local_1a8,IID_ICompositeObject);
          if ((piVar13 == (int *)0x0) || (piVar13[0x14] == 0)) {
            iVar7 = (**(code **)(*(int *)local_1a8 + 0x40))(local_1a8);
          }
          else {
            iVar7 = (**(code **)(*piVar13 + 0x74))(piVar13);
          }
          local_164 = pfVar6[2];
          local_16c = *(float *)(iVar7 + 0x20) * local_164;
          local_168 = *(float *)(iVar7 + 0x24) * local_164;
          local_164 = local_164 * *(float *)(iVar7 + 0x28);
          local_18c = local_16c + local_5c;
          local_184 = local_164 + local_54;
          local_188 = local_168 + local_58;
          local_1c0 = local_198 - local_1bc;
          local_17c = local_18c;
          local_178 = local_188;
          local_174 = local_184;
          lVar18 = (longdouble)
                   (**(code **)(*geom::terrainBase + 0x54))
                             (geom::terrainBase,local_19c,local_194,&local_3c);
          if ((longdouble)0 < (longdouble)local_1c0 - lVar18) {
            local_1c4 = local_188 - local_1bc;
            lVar18 = (longdouble)
                     (**(code **)(*geom::terrainBase + 0x54))
                               (geom::terrainBase,local_18c,local_184,&local_3c);
            if ((longdouble)0 < (longdouble)local_1c4 - lVar18) {
              local_1b5 = '\0';
            }
          }
        }
        pfVar14 = local_21c;
        pfVar6 = local_21c;
        piVar13 = *(int **)(*(int *)((int)param_1 + 0x10) + 0x4c);
        iVar7 = (**(code **)(*piVar13 + 0xc))(piVar13);
        if (iVar7 == CID_BFSoldierTemplate) {
          local_1b4 = 5;
        }
        local_1c5 = 0;
        iVar7 = 0;
        pfVar9 = (float *)(**(code **)(*(int *)local_1a8 + 0x40))(local_1a8);
        local_19c = 0.0;
        local_198 = 0.0;
        local_194 = 0.0;
        local_1cc = 0;
        if (0 < local_1b4) {
          do {
            local_18c = 0.0;
            local_188 = 0.0;
            local_184 = 0.0;
            iVar10 = *local_1a4;
            *(int **)((int)pfVar14 + -0x10) = local_1a4;
            local_21c[0] = 0.0;
            pcVar3 = *(code **)(iVar10 + 0x1c);
            *(undefined4 *)((int)pfVar14 + -0x14) = 0x8261b7e;
            iVar10 = (*pcVar3)();
            local_1d0 = iVar7 * 0x10;
            pfVar6 = (float *)(iVar10 + local_1d0);
            fVar22 = *pfVar6;
            fVar1 = pfVar6[1];
            fVar2 = pfVar6[2];
            local_18c = pfVar9[8] * fVar2 + *pfVar9 * fVar22 + pfVar9[4] * fVar1;
            local_188 = pfVar9[1] * fVar22 + pfVar9[5] * fVar1 + pfVar9[9] * fVar2;
            local_2c = local_18c + local_5c;
            local_28 = local_188 + local_58;
            local_184 = pfVar9[2] * fVar22 + fVar1 * pfVar9[6] + fVar2 * pfVar9[10];
            local_24 = local_184 + local_54;
            local_17c = local_2c;
            local_178 = local_28;
            local_174 = local_24;
            if (local_1b5 != '\0') {
              local_17c = local_21c[0];
              local_178 = local_21c[0];
              local_174 = local_21c[0];
              local_16c = local_21c[0];
              local_168 = local_21c[0];
              local_164 = local_21c[0];
              local_1d1 = '\0';
              local_1d9 = '\0';
              iVar10 = *geom::terrainBase;
              *(undefined4 **)((int)pfVar14 + -4) = &local_3c;
              *(float *)((int)pfVar14 + -8) = local_24;
              *(float *)((int)pfVar14 + -0xc) = local_2c;
              *(int **)((int)pfVar14 + -0x10) = geom::terrainBase;
              pcVar3 = *(code **)(iVar10 + 0x54);
              *(undefined4 *)((int)pfVar14 + -0x14) = 0x8261e16;
              lVar18 = (longdouble)(*pcVar3)();
              lVar16 = (longdouble)local_21c[0];
              lVar17 = (longdouble)local_28 - lVar18;
              uVar12 = CONCAT22(extraout_var_00,
                                (ushort)(lVar16 < lVar17) << 8 |
                                (ushort)(NAN(lVar16) || NAN(lVar17)) << 10 |
                                (ushort)(lVar16 == lVar17) << 0xe);
              local_1d8 = (float)lVar17;
              puVar20 = (undefined1 *)pfVar14;
              if (lVar16 >= lVar17) {
                local_148 = (float)lVar18;
                local_4c = local_2c;
                local_44 = local_24;
                local_17c = local_2c - local_5c;
                local_174 = local_24 - local_54;
                local_14c = local_2c;
                local_144 = local_24;
                local_158 = (float)(lVar18 - (longdouble)local_58);
                local_178 = (float)(lVar18 - (longdouble)local_58);
                *(float *)((int)pfVar14 + -4) = local_24;
                local_1d1 = '\x01';
                local_1c5 = 1;
                iVar10 = *piVar8;
                *(float **)((int)pfVar14 + -8) = &local_14c;
                *(int **)((int)pfVar14 + -0xc) = piVar8;
                *(float **)((int)pfVar14 + -0x10) = &local_15c;
                pcVar3 = *(code **)(iVar10 + 0x74);
                *(undefined4 *)((int)pfVar14 + -0x14) = 0x8261fc6;
                local_15c = local_17c;
                local_154 = local_174;
                local_48 = local_148;
                (*pcVar3)();
                local_16c = local_15c;
                local_168 = local_158;
                local_164 = local_154;
                fVar22 = local_154 * local_154 + local_158 * local_158 + local_15c * local_15c;
                uVar15 = (ushort)(fVar22 < _DAT_08665fa0) << 8 |
                         (ushort)(NAN(fVar22) || NAN(_DAT_08665fa0)) << 10 |
                         (ushort)(fVar22 == _DAT_08665fa0) << 0xe;
                uVar12 = CONCAT22((short)((uint)local_154 >> 0x10),uVar15);
                puVar20 = (undefined1 *)((int)pfVar14 + -4);
                if ((char)(uVar15 >> 8) == '\0') {
                  local_1d9 = '\x01';
                  iVar10 = *local_1a4;
                  *(int **)((int)pfVar14 + -0x14) = local_1a4;
                  pcVar3 = *(code **)(iVar10 + 0x1c);
                  *(undefined4 *)((int)pfVar14 + -0x18) = 0x8262038;
                  iVar10 = (*pcVar3)();
                  local_1e0 = (uint)*(ushort *)(iVar10 + 0xc + local_1d0);
                  iVar10 = *geom::terrainBase;
                  *(float *)((int)pfVar14 + -0xc) = local_44;
                  *(float *)((int)pfVar14 + -0x10) = local_4c;
                  *(int **)((int)pfVar14 + -0x14) = geom::terrainBase;
                  pcVar3 = *(code **)(iVar10 + 0x4c);
                  *(undefined4 *)((int)pfVar14 + -0x18) = 0x8262064;
                  local_1e4 = (*pcVar3)();
                  iVar10 = *(int *)local_1a8;
                  *(undefined4 *)((int)pfVar14 + -0xc) = local_1e4;
                  *(uint *)((int)pfVar14 + -0x10) = local_1e0;
                  *(float **)((int)pfVar14 + -0x14) = &local_17c;
                  *(undefined4 **)((int)pfVar14 + -0x18) = &local_3c;
                  *(float **)((int)pfVar14 + -0x1c) = &local_16c;
                  *(undefined4 *)((int)pfVar14 + -0x20) = 0;
                  *(ICompositeObject **)((int)pfVar14 + -0x24) = local_1a8;
                  pcVar3 = *(code **)(iVar10 + 0x58);
                  *(undefined4 *)((int)pfVar14 + -0x28) = 0x82620a1;
                  uVar12 = (*pcVar3)();
                  puVar20 = (undefined1 *)((int)pfVar14 + -4);
                }
              }
              pfVar14 = (float *)puVar20;
              if (local_1d1 != '\0') {
                if (local_1d9 == '\0') {
                  iVar10 = *local_1a4;
                  *(int **)((int)pfVar14 + -0x10) = local_1a4;
                  pcVar3 = *(code **)(iVar10 + 0x1c);
                  *(undefined4 *)((int)pfVar14 + -0x14) = 0x8261f01;
                  iVar10 = (*pcVar3)();
                  local_1e0 = (uint)*(ushort *)(iVar10 + 0xc + iVar7 * 0x10);
                  iVar10 = *geom::terrainBase;
                  *(float *)((int)pfVar14 + -8) = local_44;
                  *(float *)((int)pfVar14 + -0xc) = local_4c;
                  *(int **)((int)pfVar14 + -0x10) = geom::terrainBase;
                  pcVar3 = *(code **)(iVar10 + 0x4c);
                  *(undefined4 *)((int)pfVar14 + -0x14) = 0x8261f2c;
                  uVar12 = (*pcVar3)();
                  local_1e4 = uVar12;
                }
                *(undefined4 *)((int)pfVar14 + -4) = uVar12;
                iVar10 = *(int *)param_1;
                *(undefined4 *)((int)pfVar14 + -8) = local_1e4;
                *(uint *)((int)pfVar14 + -0xc) = local_1e0;
                *(float *)((int)pfVar14 + -0x10) = local_1d8;
                *(undefined4 **)((int)pfVar14 + -0x14) = &local_3c;
                *(float **)((int)pfVar14 + -0x18) = &local_16c;
                *(float **)((int)pfVar14 + -0x1c) = &local_17c;
                *(float *)((int)pfVar14 + -0x20) = param_1;
                pcVar3 = *(code **)(iVar10 + 0x18);
                *(undefined4 *)((int)pfVar14 + -0x24) = 0x8261e8b;
                (*pcVar3)();
                fVar1 = (float)local_1cc;
                local_1cc = local_1cc + 1;
                *(int *)((int)pfVar14 + -4) = local_1cc;
                fVar22 = (float)*(int *)((int)pfVar14 + -4);
                local_19c = (local_19c * fVar1 + local_4c) / fVar22;
                local_198 = (local_198 * fVar1 + local_48) / fVar22;
                local_194 = (fVar1 * local_194 + local_44) / fVar22;
              }
            }
            if (local_28 < local_1b0) {
              local_1b0 = local_28;
            }
            iVar7 = iVar7 + 1;
            pfVar6 = pfVar14;
          } while (iVar7 < local_1b4);
        }
        fVar1 = local_54;
        fVar22 = local_5c;
        *(int *)((int)pfVar6 + -4) = iVar7;
        iVar7 = *geom::terrainBase;
        *(float *)((int)pfVar6 + -8) = fVar1;
        *(float *)((int)pfVar6 + -0xc) = fVar22;
        *(int **)((int)pfVar6 + -0x10) = geom::terrainBase;
        pcVar3 = *(code **)(iVar7 + 0x5c);
        *(undefined4 *)((int)pfVar6 + -0x14) = 0x8261c85;
        lVar16 = (longdouble)(*pcVar3)();
        piVar13 = local_1ac;
        lVar18 = (longdouble)0;
        lVar17 = (longdouble)local_1b0 - lVar16;
        uVar15 = (ushort)(lVar18 < lVar17) << 8 | (ushort)(NAN(lVar18) || NAN(lVar17)) << 10 |
                 (ushort)(lVar18 == lVar17) << 0xe;
        uVar12 = CONCAT22(extraout_var,uVar15);
        if ((char)(uVar15 >> 8) == '\0') {
          iVar7 = *local_1ac;
          *(float *)((int)pfVar6 + -0xc) = (float)-lVar17;
          local_1fc = (float)lVar16;
          local_20c = (float)lVar18;
          *(int **)((int)pfVar6 + -0x10) = piVar13;
          pcVar3 = *(code **)(iVar7 + 0xc0);
          *(undefined4 *)((int)pfVar6 + -0x14) = 0x8261cd6;
          (*pcVar3)();
          piVar13 = local_1a4;
          local_188 = local_1fc - local_58;
          local_18c = local_20c;
          local_184 = local_20c;
          local_17c = local_20c;
          local_174 = local_20c;
          local_178 = 1.0;
          iVar7 = *(int *)local_1a8;
          *(undefined4 *)((int)pfVar6 + -8) = 1;
          *(undefined4 *)((int)pfVar6 + -0xc) = 0x3f800000;
          iVar10 = *piVar13;
          local_1e8 = iVar7;
          *(int **)((int)pfVar6 + -0x10) = piVar13;
          pcVar3 = *(code **)(iVar10 + 0x1c);
          *(undefined4 *)((int)pfVar6 + -0x14) = 0x8261d34;
          iVar7 = (*pcVar3)();
          uVar11 = (uint)*(ushort *)(iVar7 + 0xc);
          *(uint *)((int)pfVar6 + -0xc) = uVar11;
          *(float **)((int)pfVar6 + -0x10) = &local_18c;
          *(float **)((int)pfVar6 + -0x14) = &local_17c;
          *(uint *)((int)pfVar6 + -0x18) = uVar11;
          *(uint *)((int)pfVar6 + -0x1c) = uVar11;
          iVar7 = *piVar8;
          *(int **)((int)pfVar6 + -0x20) = piVar8;
          pcVar3 = *(code **)(iVar7 + 0x38);
          *(undefined4 *)((int)pfVar6 + -0x24) = 0x8261d4a;
          uVar12 = (*pcVar3)();
          iVar7 = local_1e8;
          *(undefined4 *)((int)pfVar6 + -0x18) = uVar12;
          pIVar4 = local_1a8;
          *(undefined4 *)((int)pfVar6 + -0x1c) = 0;
          *(ICompositeObject **)((int)pfVar6 + -0x20) = pIVar4;
          pcVar3 = *(code **)(iVar7 + 0x58);
          *(undefined4 *)((int)pfVar6 + -0x24) = 0x8261d60;
          (*pcVar3)();
        }
        else {
          *(undefined4 *)((int)pfVar6 + -4) = uVar12;
          *(undefined4 *)((int)pfVar6 + -8) = uVar12;
          iVar7 = *piVar13;
          *(undefined4 *)((int)pfVar6 + -0xc) = 0;
          *(int **)((int)pfVar6 + -0x10) = piVar13;
          pcVar3 = *(code **)(iVar7 + 0xc0);
          *(undefined4 *)((int)pfVar6 + -0x14) = 0x8261db7;
          (*pcVar3)();
        }
        *(undefined1 *)((int)param_1 + 0xd0) = local_1c5;
        *(float *)((int)param_1 + 0xc4) = local_19c;
        *(float *)((int)param_1 + 200) = local_198;
        *(float *)((int)param_1 + 0xcc) = local_194;
      }
    }
  }
  return;
}

