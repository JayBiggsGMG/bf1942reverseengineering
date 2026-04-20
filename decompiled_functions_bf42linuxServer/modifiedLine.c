// Original: modifiedLine
// Cleaned: modifiedLine
// Address: 0x08487200


/* dice::bf::ai::Bresenham<dice::bf::ai::(anonymous namespace)::MapTracing>::modifiedLine(int, int,
   int, int) const */

void __thiscall
dice::bf::ai::Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing>::modifiedLine
          (Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing> *this,int param_1,int param_2,
          int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_d8 = param_1;
  local_dc = param_2;
  param_4 = param_4 - param_2;
  fVar8 = (float)param_1;
  param_3 = param_3 - param_1;
  fVar7 = (float)param_2;
  piVar1 = *(int **)this;
  local_24 = fVar8;
  local_20 = fVar7;
  local_1c = fVar8;
  local_18 = fVar7;
  cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))(piVar1[4],piVar1[3],&local_1c,piVar1[5]);
  *(char *)(piVar1 + 2) = cVar4;
  if (cVar4 != '\0') {
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  if (*(char *)((int)piVar1 + 10) == '\0') {
    bVar5 = *(byte *)(piVar1 + 2);
  }
  else {
    bVar5 = *(byte *)(piVar1 + 2) ^ 1;
  }
  if (bVar5 != 0) {
    if (param_3 < 0) {
      param_3 = -param_3;
      local_cc = -1;
    }
    else {
      local_cc = 1;
    }
    if (param_4 < 0) {
      param_4 = -param_4;
      local_d0 = -1;
    }
    else {
      local_d0 = 1;
    }
    iVar2 = param_3 * 2;
    iVar3 = param_4 * 2;
    if (iVar3 < iVar2) {
      local_c8 = 0;
      local_d4 = param_3;
      if (0 < param_3) {
        do {
          local_d8 = local_d8 + local_cc;
          iVar6 = local_d4 + iVar3;
          if (iVar2 < iVar6) {
            local_dc = local_dc + local_d0;
            iVar6 = iVar6 + param_3 * -2;
            if (local_d4 + iVar6 < iVar2) {
              local_84 = (float)local_d8;
              piVar1 = *(int **)this;
              local_80 = (float)(local_dc - local_d0);
              local_7c = local_84;
              local_78 = local_80;
              cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                (piVar1[4],piVar1[3],&local_7c,piVar1[5]);
              *(char *)(piVar1 + 2) = cVar4;
              if (cVar4 != '\0') {
                piVar1[1] = local_dc - local_d0;
                *piVar1 = local_d8;
              }
              if (*(char *)((int)piVar1 + 10) == '\0') {
                bVar5 = *(byte *)(piVar1 + 2);
              }
              else {
                bVar5 = *(byte *)(piVar1 + 2) ^ 1;
              }
              if (bVar5 == 0) {
                return;
              }
              fVar7 = (float)local_dc;
            }
            else {
              if (iVar2 < local_d4 + iVar6) {
                piVar1 = *(int **)this;
                local_90 = (float)local_dc;
                local_94 = (float)(local_d8 - local_cc);
                local_8c = local_94;
                local_88 = local_90;
                cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                  (piVar1[4],piVar1[3],&local_8c,piVar1[5]);
                *(char *)(piVar1 + 2) = cVar4;
                if (cVar4 != '\0') {
                  *piVar1 = local_d8 - local_cc;
                  piVar1[1] = local_dc;
                }
                if (*(char *)((int)piVar1 + 10) == '\0') {
                  bVar5 = *(byte *)(piVar1 + 2);
                }
                else {
                  bVar5 = *(byte *)(piVar1 + 2) ^ 1;
                }
              }
              else {
                local_a4 = (float)local_d8;
                piVar1 = *(int **)this;
                local_a0 = (float)(local_dc - local_d0);
                local_9c = local_a4;
                local_98 = local_a0;
                cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                  (piVar1[4],piVar1[3],&local_9c,piVar1[5]);
                *(char *)(piVar1 + 2) = cVar4;
                if (cVar4 != '\0') {
                  piVar1[1] = local_dc - local_d0;
                  *piVar1 = local_d8;
                }
                if (*(char *)((int)piVar1 + 10) == '\0') {
                  bVar5 = *(byte *)(piVar1 + 2);
                }
                else {
                  bVar5 = *(byte *)(piVar1 + 2) ^ 1;
                }
                if (bVar5 == 0) {
                  return;
                }
                piVar1 = *(int **)this;
                local_b0 = (float)local_dc;
                local_b4 = (float)(local_d8 - local_cc);
                local_ac = local_b4;
                local_a8 = local_b0;
                cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                  (piVar1[4],piVar1[3],&local_ac,piVar1[5]);
                *(char *)(piVar1 + 2) = cVar4;
                if (cVar4 != '\0') {
                  *piVar1 = local_d8 - local_cc;
                  piVar1[1] = local_dc;
                }
                if (*(char *)((int)piVar1 + 10) == '\0') {
                  bVar5 = *(byte *)(piVar1 + 2);
                }
                else {
                  bVar5 = *(byte *)(piVar1 + 2) ^ 1;
                }
              }
              fVar7 = (float)local_dc;
              if (bVar5 == 0) {
                return;
              }
            }
          }
          local_d4 = iVar6;
          local_bc = (float)local_d8;
          piVar1 = *(int **)this;
          local_b8 = fVar7;
          cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))(piVar1[4],piVar1[3],&local_bc,piVar1[5]);
          *(char *)(piVar1 + 2) = cVar4;
          if (cVar4 != '\0') {
            *piVar1 = local_d8;
            piVar1[1] = local_dc;
          }
          if (*(char *)((int)piVar1 + 10) == '\0') {
            bVar5 = *(byte *)(piVar1 + 2);
          }
          else {
            bVar5 = *(byte *)(piVar1 + 2) ^ 1;
          }
          if (bVar5 == 0) {
            return;
          }
          local_c8 = local_c8 + 1;
          if (param_3 <= local_c8) {
            return;
          }
        } while( true );
      }
    }
    else {
      local_c8 = 0;
      local_d4 = param_4;
      if (0 < param_4) {
        do {
          local_dc = local_dc + local_d0;
          iVar6 = local_d4 + iVar2;
          if (iVar3 < iVar6) {
            local_d8 = local_d8 + local_cc;
            iVar6 = iVar6 + param_4 * -2;
            if (local_d4 + iVar6 < iVar3) {
              piVar1 = *(int **)this;
              local_30 = (float)local_dc;
              local_34 = (float)(local_d8 - local_cc);
              local_2c = local_34;
              local_28 = local_30;
              cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                (piVar1[4],piVar1[3],&local_2c,piVar1[5]);
              *(char *)(piVar1 + 2) = cVar4;
              if (cVar4 != '\0') {
                *piVar1 = local_d8 - local_cc;
                piVar1[1] = local_dc;
              }
              if (*(char *)((int)piVar1 + 10) == '\0') {
                bVar5 = *(byte *)(piVar1 + 2);
              }
              else {
                bVar5 = *(byte *)(piVar1 + 2) ^ 1;
              }
              if (bVar5 == 0) {
                return;
              }
              fVar8 = (float)local_d8;
            }
            else {
              if (iVar3 < local_d4 + iVar6) {
                local_44 = (float)local_d8;
                piVar1 = *(int **)this;
                local_40 = (float)(local_dc - local_d0);
                local_3c = local_44;
                local_38 = local_40;
                cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                  (piVar1[4],piVar1[3],&local_3c,piVar1[5]);
                *(char *)(piVar1 + 2) = cVar4;
                if (cVar4 != '\0') {
                  piVar1[1] = local_dc - local_d0;
                  *piVar1 = local_d8;
                }
                if (*(char *)((int)piVar1 + 10) == '\0') {
                  bVar5 = *(byte *)(piVar1 + 2);
                }
                else {
                  bVar5 = *(byte *)(piVar1 + 2) ^ 1;
                }
              }
              else {
                piVar1 = *(int **)this;
                local_50 = (float)local_dc;
                local_54 = (float)(local_d8 - local_cc);
                local_4c = local_54;
                local_48 = local_50;
                cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                  (piVar1[4],piVar1[3],&local_4c,piVar1[5]);
                *(char *)(piVar1 + 2) = cVar4;
                if (cVar4 != '\0') {
                  *piVar1 = local_d8 - local_cc;
                  piVar1[1] = local_dc;
                }
                if (*(char *)((int)piVar1 + 10) == '\0') {
                  bVar5 = *(byte *)(piVar1 + 2);
                }
                else {
                  bVar5 = *(byte *)(piVar1 + 2) ^ 1;
                }
                if (bVar5 == 0) {
                  return;
                }
                local_64 = (float)local_d8;
                piVar1 = *(int **)this;
                local_60 = (float)(local_dc - local_d0);
                local_5c = local_64;
                local_58 = local_60;
                cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))
                                  (piVar1[4],piVar1[3],&local_5c,piVar1[5]);
                *(char *)(piVar1 + 2) = cVar4;
                if (cVar4 != '\0') {
                  *piVar1 = local_d8;
                  piVar1[1] = local_dc - local_d0;
                }
                if (*(char *)((int)piVar1 + 10) == '\0') {
                  bVar5 = *(byte *)(piVar1 + 2);
                }
                else {
                  bVar5 = *(byte *)(piVar1 + 2) ^ 1;
                }
              }
              fVar8 = (float)local_d8;
              if (bVar5 == 0) {
                return;
              }
            }
          }
          local_d4 = iVar6;
          local_70 = (float)local_dc;
          piVar1 = *(int **)this;
          local_74 = fVar8;
          local_6c = fVar8;
          local_68 = local_70;
          cVar4 = (**(code **)(*(int *)piVar1[4] + 0x7c))(piVar1[4],piVar1[3],&local_6c,piVar1[5]);
          *(char *)(piVar1 + 2) = cVar4;
          if (cVar4 != '\0') {
            *piVar1 = local_d8;
            piVar1[1] = local_dc;
          }
          if (*(char *)((int)piVar1 + 10) == '\0') {
            bVar5 = *(byte *)(piVar1 + 2);
          }
          else {
            bVar5 = *(byte *)(piVar1 + 2) ^ 1;
          }
          if (bVar5 == 0) {
            return;
          }
          local_c8 = local_c8 + 1;
          if (param_4 <= local_c8) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}

