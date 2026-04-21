// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857E240


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBRoam::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble dice::bf::ai::BBRoam::calculateUrgency(Bot *param_1,bool param_2,float param_3)

{
  BBPRoam3d *this;
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  EVP_PKEY_CTX *pEVar8;
  AIObjectUnit *pAVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  float fVar15;
  uint *puVar16;
  uint *unaff_ESI;
  int iVar17;
  int iVar18;
  ushort uVar19;
  longdouble lVar20;
  undefined3 in_stack_00000009;
  EVP_PKEY_CTX *ctx;
  int *local_260;
  int local_25c;
  int local_258;
  float local_254;
  float local_24c;
  float local_248;
  undefined4 local_240 [73];
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  uint auStack_9c [8];
  float afStack_7c [8];
  float afStack_5c [8];
  float local_3c;
  float local_38;
  float local_34;
  uint *local_2c;
  uint *local_28;
  int local_24;
  
  puVar16 = informationManager;
  if (param_3._0_1_ == '\0') {
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 0xc),_param_2);
    iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x1c)) = uVar2;
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc),_param_2);
    iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    lVar20 = (longdouble)0;
    *(float *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = (float)lVar20;
  }
  else {
    local_ac = 0.0;
    local_2c = (uint *)0x0;
    local_28 = (uint *)0x0;
    local_24 = 0;
    local_a8 = 0.0;
    local_a4 = 0.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_cc = 0.0;
    local_c8 = 0.0;
    local_c4 = 0.0;
    local_dc = 0.0;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_ec = 0.0;
    local_e8 = 0.0;
    local_e4 = 0.0;
    uVar6 = (**(code **)(*(int *)_param_2 + 0xd0))(_param_2);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar5 = *puVar16 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10)) {
      local_260 = (int *)0x0;
    }
    else {
      local_260 = *(int **)(iVar5 + -8);
    }
    pfVar7 = (float *)(**(code **)(*local_260 + 0x1c))(local_260);
    local_3c = *pfVar7;
    local_38 = pfVar7[1];
    local_34 = pfVar7[2];
    (**(code **)(*IAIEnvironment::instance + 0x28))
              (IAIEnvironment::instance,&local_2c,_param_2,0xbf800000);
    piVar12 = (int *)0x0;
    local_248 = 0.0;
    if (local_260 != (int *)0xffffffdc) {
      piVar12 = (int *)local_260[9];
    }
    iVar18 = 0;
    iVar5 = (**(code **)(*piVar12 + 0x40))(piVar12);
    local_ac = 0.0;
    local_a8 = 0.0;
    local_a4 = 1.0;
    local_bc = 1.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_cc = 0.70710677;
    local_c8 = 0.0;
    local_c4 = 0.70710677;
    local_dc = 0.70710677;
    local_d8 = 0.0;
    local_d4 = -0.70710677;
    uVar6 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
    *(undefined4 *)(*(int *)(param_1 + 8) + uVar6 * 4) = 0xffffffff;
    do {
      afStack_5c[iVar18] = 0.0;
      afStack_7c[iVar18] = 0.0;
      iVar18 = iVar18 + 1;
    } while (iVar18 < 8);
    puVar13 = local_2c;
    if (local_2c != local_28) {
LAB_0857e880:
      uVar6 = (**(code **)(*(int *)_param_2 + 0x8c))(_param_2,*puVar13,uVar6,uVar6);
      if (uVar6 == 0) {
        uVar6 = *informationManager;
        uVar14 = *puVar13 & 0xffff;
        puVar16 = (uint *)0x0;
        if (uVar14 == 0) {
LAB_0857e8cc:
          piVar12 = (int *)0x0;
        }
        else {
          puVar16 = (uint *)(uVar6 + uVar14 * 8);
          uVar6 = (uint)*(ushort *)((int)puVar16 + -2);
          if (uVar6 != *puVar13 >> 0x10) goto LAB_0857e8cc;
          piVar12 = (int *)puVar16[-2];
        }
        if (piVar12 != (int *)0x0) {
          pfVar7 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
          local_11c = *pfVar7 - local_3c;
          local_118 = pfVar7[1] - local_38;
          local_114 = pfVar7[2] - local_34;
          fVar15 = local_bc * local_11c + local_118 * local_b8 + local_114 * local_b4;
          if (0.0 <= local_ac * local_11c + local_a8 * local_118 + local_a4 * local_114) {
            if (0.0 <= fVar15) {
              local_258 = 1;
            }
            else {
              local_258 = 0;
            }
          }
          else if (0.0 <= fVar15) {
            local_258 = 2;
          }
          else {
            local_258 = 3;
          }
          fVar15 = local_114 * local_d4 + local_dc * local_11c + local_118 * local_d8;
          if (0.0 <= local_cc * local_11c + local_c8 * local_118 + local_c4 * local_114) {
            if (0.0 <= fVar15) {
              local_25c = 5;
            }
            else {
              local_25c = 4;
            }
          }
          else if (0.0 <= fVar15) {
            local_25c = 6;
          }
          else {
            local_25c = 7;
          }
          iVar18 = 0;
          if (piVar12 != (int *)0xffffffdc) {
            iVar18 = piVar12[0xc];
          }
          piVar11 = *(int **)(*(int *)(iVar18 + 4) + 0x20);
          local_10c = local_11c;
          local_108 = local_118;
          local_104 = local_114;
          local_ec = local_11c;
          local_e8 = local_118;
          local_e4 = local_114;
          pAVar9 = (AIObjectUnit *)(**(code **)(*piVar11 + 0x98))(piVar11,3,unaff_ESI,unaff_ESI);
          cVar3 = AIObjectUnit::isOccupied(pAVar9);
          if (cVar3 == '\0') {
            local_24c = 0.0;
          }
          else {
            local_24c = (float)piVar12[5];
            if (((uint)piVar12[4] >> 3 & 1) != 0) {
              local_24c = local_24c * *(float *)(*(int *)(iVar18 + 8) + iVar5 * 4);
            }
          }
          local_240[0] = (**(code **)(*(int *)piVar12[8] + 0x88))((int *)piVar12[8]);
          unaff_ESI = informationManager;
          uVar10 = (**(code **)(*(int *)_param_2 + 0xd8))(_param_2);
          piVar11 = (int *)(**(code **)(*(int *)piVar12[8] + 0x78))(piVar12[8],local_240);
          if (piVar11 == (int *)0x0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = (**(code **)(*piVar11 + 0x58))(piVar11,uVar10,extraout_ECX_00,extraout_ECX_00);
          }
          uVar14 = uVar6 & 0xffff;
          if (uVar14 != 0) {
            uVar6 = uVar6 >> 0x10;
            iVar18 = *unaff_ESI + uVar14 * 8;
            if (*(ushort *)(iVar18 + -2) == uVar6) {
              iVar18 = *(int *)(iVar18 + -8);
              goto joined_r0x0857eb0c;
            }
          }
          iVar18 = 0;
joined_r0x0857eb0c:
          do {
            if (iVar18 == 0) goto LAB_0857ebdb;
            iVar17 = 0;
            if (iVar18 != -0x24) {
              iVar17 = *(int *)(iVar18 + 0x30);
            }
            piVar11 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
            pAVar9 = (AIObjectUnit *)(**(code **)(*piVar11 + 0x98))(piVar11,3,uVar6,uVar6);
            cVar3 = AIObjectUnit::isOccupied(pAVar9);
            unaff_ESI = informationManager;
            if (cVar3 != '\0') {
              fVar15 = *(float *)(iVar18 + 0x14);
              if (((uint)piVar12[4] >> 3 & 1) != 0) {
                fVar15 = fVar15 * *(float *)(*(int *)(iVar17 + 8) + iVar5 * 4);
              }
              local_24c = fVar15 + local_24c;
            }
            uVar10 = (**(code **)(*(int *)_param_2 + 0xd8))(_param_2);
            piVar11 = (int *)(**(code **)(*(int *)piVar12[8] + 0x78))(piVar12[8],local_240);
            if (piVar11 == (int *)0x0) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = (**(code **)(*piVar11 + 0x58))(piVar11,uVar10,piVar11,piVar11);
            }
            uVar14 = uVar6 & 0xffff;
            if (uVar14 != 0) {
              uVar6 = uVar6 >> 0x10;
              iVar18 = *unaff_ESI + uVar14 * 8;
              if (*(ushort *)(iVar18 + -2) == uVar6) {
                iVar18 = *(int *)(iVar18 + -8);
                goto joined_r0x0857eb0c;
              }
            }
            iVar18 = 0;
          } while( true );
        }
      }
      goto LAB_0857ec83;
    }
LAB_0857e49f:
    pEVar8 = (EVP_PKEY_CTX *)
             (uint)(ushort)((ushort)(0.0 < local_248) << 8 | (ushort)NAN(local_248) << 10 |
                           (ushort)(local_248 == 0.0) << 0xe);
    if (0.0 < local_248) {
      cVar3 = (**(code **)(*(int *)_param_2 + 0x74))(_param_2,param_1[4],pEVar8,pEVar8);
      if ((cVar3 != '\0') &&
         (cVar3 = (**(code **)(*(int *)_param_2 + 0x70))(_param_2), cVar3 != '\0')) {
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe4))(_param_2);
        local_248 = local_248 * *(float *)(iVar5 + 8);
      }
      if (local_248 <= 0.0) {
        uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 4))
                          (*(undefined4 *)(param_1 + 0xc),_param_2,unaff_ESI,unaff_ESI);
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x1c)) = uVar2;
        fVar15 = 0.0;
        (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc),_param_2);
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = 0;
      }
      else {
        local_254 = 0.0;
        iVar5 = 0;
        do {
          fVar15 = afStack_7c[iVar5];
          if (local_254 < fVar15) {
LAB_0857e68c:
            iVar18 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
            *(uint *)(*(int *)(param_1 + 8) + iVar18 * 4) = auStack_9c[iVar5];
            local_254 = fVar15;
          }
          else if ((byte)(local_254 < fVar15 |
                          (byte)((ushort)((ushort)(NAN(local_254) || NAN(fVar15)) << 10) >> 8) |
                         (byte)((ushort)((ushort)(local_254 == fVar15) << 0xe) >> 8)) == 0x40) {
            uVar14 = (ref2::Rand & 0xffff) * 0x5e30;
            uVar6 = ((int)uVar14 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
            uVar6 = ((int)uVar6 >> 0xf) + (uVar14 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
            uVar14 = uVar6 + 0x80000001;
            if ((int)uVar14 < 0) {
              uVar14 = uVar6;
            }
            uVar1 = (uVar14 & 0xffff) * 0x661f;
            uVar6 = ((int)uVar1 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
            uVar6 = ((int)uVar6 >> 0xf) + (uVar1 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
            ref2::Rand = uVar6 + 0x80000001;
            if ((int)ref2::Rand < 0) {
              ref2::Rand = uVar6;
            }
            if (_DAT_086648e8 < (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10)
            goto LAB_0857e68c;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
        iVar18 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        iVar5 = *(int *)(param_1 + 0x1c);
        ctx = _param_2;
        bVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 4))
                          (*(undefined4 *)(param_1 + 0xc),_param_2);
        *(byte *)(iVar18 + iVar5) = bVar4 ^ 1;
        this = *(BBPRoam3d **)(param_1 + 0xc);
        iVar5 = (**(code **)(*(int *)this + 0x18))(this);
        if (iVar5 == 1) {
          pEVar8 = (EVP_PKEY_CTX *)(**(code **)(*local_260 + 0x1c))(local_260);
          ctx = _param_2;
          BBPRoam2d::init((BBPRoam2d *)this,_param_2);
        }
        else {
          iVar5 = (**(code **)(*(int *)this + 0x18))(this);
          if (iVar5 == 2) {
            pEVar8 = _param_2;
            iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2,extraout_ECX,_param_2,_param_2);
            ctx = *(EVP_PKEY_CTX **)(*(int *)(param_1 + 8) + iVar5 * 4);
            BBPRoam3d::init(this,ctx);
          }
        }
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2,ctx,pEVar8);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = 0x3f4ccccd;
        iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
        fVar15 = *(float *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
      }
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,local_24 - (int)local_2c >> 2);
      lVar20 = (longdouble)fVar15;
    }
    else {
      uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 4))
                        (*(undefined4 *)(param_1 + 0xc),_param_2,puVar16,puVar16);
      iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x1c)) = uVar2;
      (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc),_param_2);
      iVar5 = (**(code **)(*(int *)_param_2 + 0xe0))(_param_2);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = 0;
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,local_24 - (int)local_2c >> 2);
      lVar20 = (longdouble)0;
    }
  }
  return lVar20;
LAB_0857ebdb:
  afStack_5c[local_258] = local_24c + afStack_5c[local_258];
  afStack_5c[local_25c] = local_24c + afStack_5c[local_25c];
  local_248 = local_248 + local_24c;
  if (afStack_7c[local_258] < local_24c) {
    afStack_7c[local_258] = local_24c;
    auStack_9c[local_258] = *puVar13;
  }
  fVar15 = afStack_7c[local_25c];
  uVar19 = (ushort)(local_24c < fVar15) << 8 | (ushort)(NAN(local_24c) || NAN(fVar15)) << 10 |
           (ushort)(local_24c == fVar15) << 0xe;
  uVar6 = (uint)uVar19;
  puVar16 = (uint *)0x0;
  if ((char)(uVar19 >> 8) == '\0') {
    afStack_7c[local_25c] = local_24c;
    uVar6 = *puVar13;
    auStack_9c[local_25c] = uVar6;
  }
LAB_0857ec83:
  puVar13 = puVar13 + 1;
  if (puVar13 == local_28) goto LAB_0857e49f;
  goto LAB_0857e880;
}

