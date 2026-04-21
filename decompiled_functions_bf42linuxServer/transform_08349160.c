// Original: transform
// Cleaned: transform
// Address: 0x08349160


/* dice::anim::Skeleton::transform(dice::ref2::Mat4 const*, int) */

void __thiscall dice::anim::Skeleton::transform(Skeleton *this,Mat4 *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  BaseMatrix4<float> *pBVar4;
  undefined4 *puVar5;
  int iVar6;
  BaseMatrix4 *pBVar7;
  undefined4 *puVar8;
  int local_80;
  int local_74;
  int local_70;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_74 = 0;
  local_70 = 0;
  iVar3 = *(int *)(this + 4);
  if (0 < iVar3) {
    local_80 = 0;
    do {
      iVar6 = local_80 + *(int *)this;
      if (*(int *)(iVar6 + 0xdc) < 0) {
        if ((param_2 < 0) || (*(int *)(iVar6 + 0xcc) <= param_2)) {
          iVar3 = *(int *)(iVar6 + 0xe0);
          if (iVar3 != -1) {
            applyIK2BoneSolver(this,(Vec3 *)(iVar3 * 0x50 + *(int *)(this + 8)),local_70);
          }
          iVar2 = *(int *)(iVar6 + 4);
          if (iVar2 == 0) {
            if (param_1 == (Mat4 *)0x0) {
              puVar5 = (undefined4 *)(iVar6 + 8);
              puVar8 = (undefined4 *)(iVar6 + 0x48);
              for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar8 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar8 = puVar8 + 1;
              }
            }
            else {
              ref2::BaseMatrix4<float>::mult
                        ((BaseMatrix4<float> *)(iVar6 + 0x48),(BaseMatrix4 *)(iVar6 + 8),
                         (BaseMatrix4 *)param_1);
            }
            if (*(BaseMatrix4 **)(iVar6 + 0x88) != (BaseMatrix4 *)0x0) {
              ref2::BaseMatrix4<float>::mult
                        ((BaseMatrix4<float> *)local_5c,(BaseMatrix4 *)(iVar6 + 0x48),
                         *(BaseMatrix4 **)(iVar6 + 0x88));
              pBVar4 = (BaseMatrix4<float> *)local_5c;
              pBVar7 = (BaseMatrix4 *)(iVar6 + 0x48);
              for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                *(undefined4 *)pBVar7 = *(undefined4 *)pBVar4;
                pBVar4 = pBVar4 + 4;
                pBVar7 = pBVar7 + 4;
              }
            }
          }
          else if (*(int *)(iVar6 + 0x88) == 0) {
            ref2::BaseMatrix4<float>::mult
                      ((BaseMatrix4<float> *)(iVar6 + 0x48),(BaseMatrix4 *)(iVar6 + 8),
                       (BaseMatrix4 *)(iVar2 + 0x48));
          }
          else {
            ref2::BaseMatrix4<float>::mult
                      ((BaseMatrix4<float> *)local_5c,(BaseMatrix4 *)(iVar6 + 8),
                       (BaseMatrix4 *)(iVar2 + 0x48));
            pfVar1 = *(float **)(iVar6 + 0x88);
            *(float *)(iVar6 + 0x48) =
                 pfVar1[8] * local_5c[2] + pfVar1[4] * local_5c[1] + *pfVar1 * local_5c[0];
            *(float *)(iVar6 + 0x58) =
                 pfVar1[8] * local_44 + pfVar1[4] * local_48 + *pfVar1 * local_4c;
            *(float *)(iVar6 + 0x68) =
                 pfVar1[8] * local_34 + pfVar1[4] * local_38 + *pfVar1 * local_3c;
            *(float *)(iVar6 + 0x4c) =
                 pfVar1[9] * local_5c[2] + pfVar1[5] * local_5c[1] + pfVar1[1] * local_5c[0];
            *(float *)(iVar6 + 0x5c) =
                 pfVar1[9] * local_44 + pfVar1[5] * local_48 + pfVar1[1] * local_4c;
            *(float *)(iVar6 + 0x6c) =
                 pfVar1[9] * local_34 + pfVar1[5] * local_38 + pfVar1[1] * local_3c;
            *(float *)(iVar6 + 0x50) =
                 pfVar1[10] * local_5c[2] + pfVar1[6] * local_5c[1] + pfVar1[2] * local_5c[0];
            *(float *)(iVar6 + 0x60) =
                 pfVar1[10] * local_44 + pfVar1[6] * local_48 + pfVar1[2] * local_4c;
            *(float *)(iVar6 + 0x70) =
                 pfVar1[10] * local_34 + pfVar1[6] * local_38 + pfVar1[2] * local_3c;
            *(undefined4 *)(iVar6 + 0x78) = local_2c;
            *(undefined4 *)(iVar6 + 0x7c) = local_28;
            *(undefined4 *)(iVar6 + 0x80) = local_24;
          }
          if (iVar3 == -1) goto LAB_08349228;
          iVar3 = iVar3 * 0x50;
          iVar2 = *(int *)(this + 8) + iVar3;
          *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar2 + 0x2c);
          *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(iVar2 + 0x30);
          *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(iVar2 + 0x34);
          iVar2 = *(int *)(this + 8) + iVar3;
          *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar2 + 0x1c);
          *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar2 + 0x20);
          *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(iVar2 + 0x24);
          iVar3 = iVar3 + *(int *)(this + 8);
          *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar3 + 0xc);
          *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar3 + 0x10);
          *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar3 + 0x14);
          goto LAB_083491c2;
        }
        iVar2 = *(int *)(iVar6 + 4);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(iVar2 + 0x78);
          *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar2 + 0x7c);
          *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(iVar2 + 0x80);
LAB_08349228:
          iVar3 = *(int *)(this + 4);
        }
      }
      else {
        puVar5 = (undefined4 *)(*(int *)this + 0x48 + *(int *)(iVar6 + 0xdc) * 0xe8);
        puVar8 = (undefined4 *)(iVar6 + 0x48);
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
LAB_083491c2:
        iVar3 = *(int *)(this + 4);
      }
      local_80 = local_80 + 0xe8;
      local_74 = local_74 + 1;
      local_70 = local_70 + 1;
    } while (local_74 < iVar3);
  }
  return;
}

