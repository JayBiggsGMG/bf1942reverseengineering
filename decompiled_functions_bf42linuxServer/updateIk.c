// Original: updateIk
// Cleaned: updateIk
// Address: 0x0826C8F0


/* dice::ref2::world::AnimatedBundle::updateIk() */

void __thiscall dice::ref2::world::AnimatedBundle::updateIk(AnimatedBundle *this)

{
  int iVar1;
  int *piVar2;
  Skeleton *this_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  short sVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  float *pfVar22;
  float *pfVar23;
  short *psVar24;
  float *pfVar25;
  float local_198;
  float local_194;
  float local_190;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_10c [5];
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc [5];
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  BaseMatrix4<float> local_8c [124];
  
  iVar1 = *(int *)(this + 0x4c);
  iVar20 = (*(int *)(iVar1 + 0x158) - *(int *)(iVar1 + 0x154) >> 3) * 0x45d1745d;
  if (iVar20 != 0) {
    piVar19 = (int *)0x0;
    if (this != (AnimatedBundle *)0x0) {
      piVar19 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,iVar20,iVar20);
    }
    while (piVar21 = piVar19, piVar21 != (int *)0x0) {
      piVar19 = (int *)(**(code **)(*piVar21 + 8))(piVar21,IID_IPlayerControlObject);
      if (piVar19 != (int *)0x0) goto LAB_0826c99d;
      piVar2 = (int *)piVar21[0x14];
      piVar19 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar19 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar21,piVar21);
      }
    }
    piVar19 = (int *)0x0;
LAB_0826c99d:
    if ((((piVar19 != (int *)0x0) && (iVar20 = (**(code **)(*piVar19 + 0xc))(piVar19), iVar20 != 0))
        && (piVar19 = (int *)(**(code **)(*piVar19 + 0x10))(piVar19), piVar19 != (int *)0x0)) &&
       (((iVar20 = (**(code **)(*(int *)piVar19[0x13] + 0xc))((int *)piVar19[0x13]),
         iVar20 == CID_BFSoldierTemplate &&
         (this_00 = (Skeleton *)piVar19[0x9c], this_00 != (Skeleton *)0x0)) &&
        (psVar24 = *(short **)(iVar1 + 0x154), psVar24 != *(short **)(iVar1 + 0x158))))) {
      do {
        if (-2 < *(int *)(psVar24 + 4)) {
          if (*(int *)(psVar24 + 4) == -1) {
            sVar18 = anim::Skeleton::getBoneIndex(this_00,*psVar24);
            *(int *)(psVar24 + 4) = (int)sVar18;
            if (*(int *)(psVar24 + 4) == -1) {
              psVar24[4] = -2;
              psVar24[5] = -1;
              goto LAB_0826ca91;
            }
          }
          piVar21 = (int *)0x0;
          if (this != (AnimatedBundle *)0x0) {
            piVar21 = (int *)(**(code **)(*(int *)this + 8))
                                       (this,IID_ICompositeObject,psVar24,psVar24);
          }
          if (*(int *)(psVar24 + 2) < 0) {
LAB_0826cab7:
            pfVar22 = (float *)(**(code **)(*piVar21 + 0x40))(piVar21);
            local_14c = *(float *)(psVar24 + 6);
            local_148 = *(float *)(psVar24 + 8);
            local_144 = *(float *)(psVar24 + 10);
            local_15c = *pfVar22 * local_14c + pfVar22[4] * local_148 + pfVar22[8] * local_144 +
                        pfVar22[0xc];
            local_158 = pfVar22[1] * local_14c + pfVar22[5] * local_148 + pfVar22[9] * local_144 +
                        pfVar22[0xd];
            local_154 = local_14c * pfVar22[2] + local_148 * pfVar22[6] + local_144 * pfVar22[10] +
                        pfVar22[0xe];
            pfVar23 = (float *)(**(code **)(*piVar19 + 0x40))(piVar19);
            pfVar25 = local_10c;
            for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
              *pfVar25 = *pfVar23;
              pfVar23 = pfVar23 + 1;
              pfVar25 = pfVar25 + 1;
            }
            pfVar23 = local_10c;
            pfVar25 = local_cc;
            for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
              *pfVar25 = *pfVar23;
              pfVar23 = pfVar23 + 1;
              pfVar25 = pfVar25 + 1;
            }
            local_10c[1] = local_cc[4];
            local_10c[2] = local_ac;
            local_10c[0] = local_cc[0];
            local_10c[4] = local_cc[1];
            local_ec = local_cc[2];
            local_f8 = local_b8;
            local_f4 = local_a8;
            local_e8 = local_b4;
            local_e4 = local_a4;
            local_e0 = 0;
            local_14c = local_15c;
            local_f0 = 0;
            local_10c[3] = 0.0;
            local_d0 = 0x3f800000;
            local_190 = -(local_94 * local_cc[2] + local_cc[1] * local_98 + local_9c * local_cc[0]);
            local_dc = local_190;
            local_194 = -(local_b4 * local_94 + local_b8 * local_98 + local_cc[4] * local_9c);
            local_198 = -(local_94 * local_a4 + local_98 * local_a8 + local_9c * local_ac);
            local_d8 = local_194;
            local_d4 = local_198;
            local_148 = local_158;
            local_144 = local_154;
            fVar4 = local_cc[4] * local_15c;
            fVar5 = local_15c * local_ac;
            local_15c = local_cc[0] * local_15c + local_cc[1] * local_158 + local_cc[2] * local_154
                        + local_190;
            fVar3 = local_158 * local_a8;
            local_158 = fVar4 + local_b8 * local_158 + local_b4 * local_154 + local_194;
            local_154 = fVar5 + fVar3 + local_154 * local_a4 + local_198;
            fVar10 = local_cc[1] * pfVar22[1];
            fVar3 = pfVar22[2] * local_cc[2];
            fVar9 = local_cc[1] * pfVar22[5];
            fVar8 = pfVar22[4] * local_cc[0];
            fVar4 = pfVar22[6] * local_cc[2];
            fVar7 = local_cc[1] * pfVar22[9];
            fVar6 = pfVar22[8] * local_cc[0];
            fVar5 = pfVar22[10] * local_cc[2];
            local_9c = local_cc[2] * pfVar22[0xe] +
                       local_cc[0] * pfVar22[0xc] + local_cc[1] * pfVar22[0xd] + local_190;
            local_cc[1] = local_b4 * pfVar22[2] + local_b8 * pfVar22[1] + local_cc[4] * *pfVar22;
            fVar12 = local_cc[4] * pfVar22[4];
            fVar11 = local_b4 * pfVar22[6];
            fVar13 = local_b8 * pfVar22[9];
            fVar15 = local_cc[4] * pfVar22[8];
            fVar14 = local_b4 * pfVar22[10];
            local_98 = local_cc[4] * pfVar22[0xc] + local_b8 * pfVar22[0xd] +
                       local_b4 * pfVar22[0xe] + local_194;
            local_cc[2] = local_a4 * pfVar22[2] + local_a8 * pfVar22[1] + local_ac * *pfVar22;
            local_b4 = local_a4 * pfVar22[6] + local_ac * pfVar22[4] + local_a8 * pfVar22[5];
            fVar16 = local_a8 * pfVar22[9];
            fVar17 = local_ac * pfVar22[8];
            local_94 = local_ac * pfVar22[0xc] + local_a8 * pfVar22[0xd] + local_a4 * pfVar22[0xe] +
                       local_198;
            local_cc[3] = 0.0;
            local_b0 = 0;
            local_a0 = 0;
            local_90 = 0x3f800000;
            local_cc[0] = fVar3 + *pfVar22 * local_cc[0] + fVar10;
            local_cc[4] = fVar4 + fVar8 + fVar9;
            local_b8 = fVar11 + fVar12 + local_b8 * pfVar22[5];
            local_ac = fVar5 + fVar6 + fVar7;
            local_a8 = fVar14 + fVar15 + fVar13;
            local_a4 = local_a4 * pfVar22[10] + fVar17 + fVar16;
            BaseMatrix4<float>::mult
                      (local_8c,(BaseMatrix4 *)(psVar24 + 0xc),(BaseMatrix4 *)local_cc);
            anim::Skeleton::applyIk
                      (this_00,*(int *)(psVar24 + 4),(Vec3 *)&local_15c,(Mat4 *)local_8c);
          }
          else {
            piVar21 = (int *)(**(code **)(*piVar21 + 0x7c))(piVar21);
            iVar20 = 0;
            if (piVar21 != (int *)0x0) {
              do {
                if (iVar20 == *(int *)(psVar24 + 2)) {
                  if (piVar21 != (int *)0x0) goto LAB_0826cab7;
                  break;
                }
                piVar21 = (int *)piVar21[0x15];
                iVar20 = iVar20 + 1;
              } while (piVar21 != (int *)0x0);
            }
          }
        }
LAB_0826ca91:
        psVar24 = psVar24 + 0x2c;
      } while (psVar24 != *(short **)(iVar1 + 0x158));
    }
  }
  return;
}

