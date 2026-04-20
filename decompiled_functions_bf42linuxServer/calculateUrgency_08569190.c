// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08569190


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBCombatMovement::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBCombatMovement::calculateUrgency
          (BBCombatMovement *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *piVar12;
  int iVar13;
  ushort uVar14;
  longdouble lVar15;
  longdouble lVar16;
  uint local_180;
  float local_178;
  int *local_12c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar12 = informationManager;
  if (param_2) {
    local_180 = 0;
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar4 = *piVar12 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar5 >> 0x10)) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = *(int **)(iVar4 + -8);
    }
    piVar11 = (int *)0x0;
    if (piVar12 != (int *)0xffffffdc) {
      piVar11 = (int *)piVar12[9];
    }
    iVar4 = (**(code **)(*piVar11 + 0x40))(piVar11);
    puVar6 = (undefined4 *)(**(code **)(*piVar12 + 0x1c))(piVar12);
    local_2c = *puVar6;
    local_28 = puVar6[1];
    local_24 = puVar6[2];
    local_178 = 0.0;
    puVar6 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
    for (puVar6 = *(undefined4 **)*puVar6;
        piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1),
        puVar6 != (undefined4 *)*piVar12; puVar6 = (undefined4 *)*puVar6) {
      uVar5 = *(uint *)puVar6[2] & 0xffff;
      if ((uVar5 == 0) ||
         (iVar13 = *informationManager + uVar5 * 8,
         (uint)*(ushort *)(iVar13 + -2) != *(uint *)puVar6[2] >> 0x10)) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar13 + -8);
      }
      if ((iVar13 != 0) && ((*(byte *)(iVar13 + 4) & 8) != 0)) {
        iVar7 = 0;
        if (iVar13 != -0x24) {
          iVar7 = *(int *)(iVar13 + 0x30);
        }
        fVar1 = *(float *)(*(int *)(iVar7 + 8) + iVar4 * 4);
        iVar7 = BotMain::getHarmlessThrsh((BotMain *)param_1);
        fVar2 = (float)iVar7;
        uVar14 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                 (ushort)(fVar2 == fVar1) << 0xe;
        if ((char)(uVar14 >> 8) == '\0') {
          cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar14,uVar14);
          piVar12 = extraout_EDX;
          if ((cVar3 == '\0') ||
             (cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1), piVar12 = extraout_EDX_00,
             cVar3 == '\0')) {
LAB_08569313:
            fVar1 = *(float *)(iVar13 + 0x14);
            piVar11 = (int *)0x0;
            if (iVar13 != -0x24) {
              piVar11 = *(int **)(iVar13 + 0x24);
            }
            lVar15 = (longdouble)(**(code **)(*piVar11 + 0x38))(piVar11,&local_2c,piVar12,piVar12);
            piVar12 = (int *)0x0;
            if (iVar13 != -0x24) {
              piVar12 = *(int **)(iVar13 + 0x24);
            }
            lVar16 = (longdouble)(**(code **)(*piVar12 + 0x3c))(piVar12);
            lVar15 = ((longdouble)(float)lVar15 / lVar16 - (longdouble)_DAT_0866ebd4) *
                     (longdouble)fVar1;
          }
          else {
            piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar6,puVar6);
            uVar5 = 0;
            piVar12 = *(int **)*piVar8;
            for (piVar11 = piVar12; piVar11 != (int *)*piVar8; piVar11 = (int *)*piVar11) {
              uVar5 = uVar5 + 1;
            }
            if (uVar5 <= local_180) goto LAB_08569313;
            piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar5,uVar5);
            piVar11 = (int *)*piVar11;
            puVar9 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            local_12c = *(int **)*puVar9;
            piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            piVar12 = (int *)*piVar12;
            piVar8 = (int *)puVar6[2];
            if ((local_12c != piVar12) && (local_12c[2] != *piVar8)) {
              do {
                local_12c = (int *)*local_12c;
                if (local_12c == piVar12) break;
              } while (local_12c[2] != *piVar8);
            }
            if (piVar11 == local_12c) goto LAB_08569313;
            local_180 = local_180 + 1;
            iVar7 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
            fVar1 = *(float *)(iVar13 + 0x14);
            piVar12 = (int *)0x0;
            fVar2 = *(float *)(iVar7 + 8);
            if (iVar13 != -0x24) {
              piVar12 = *(int **)(iVar13 + 0x24);
            }
            lVar15 = (longdouble)(**(code **)(*piVar12 + 0x38))(piVar12,&local_2c,piVar8,piVar8);
            piVar12 = (int *)0x0;
            if (iVar13 != -0x24) {
              piVar12 = *(int **)(iVar13 + 0x24);
            }
            lVar16 = (longdouble)(**(code **)(*piVar12 + 0x3c))(piVar12);
            lVar15 = ((longdouble)(float)lVar15 / lVar16 - (longdouble)_DAT_0866ebd4) *
                     (longdouble)(fVar1 * fVar2);
          }
          if ((longdouble)local_178 < lVar15) {
            local_178 = (float)lVar15;
            iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            *(undefined4 *)(*(int *)(this + 8) + iVar13 * 4) = *(undefined4 *)puVar6[2];
          }
        }
      }
    }
    cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],piVar12,piVar12);
    if (((cVar3 != '\0') &&
        (uVar10 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar10 != '\0')) &&
       (piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar10,uVar10),
       *(int **)*piVar12 == (int *)*piVar12)) {
      iVar4 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_178 = local_178 * *(float *)(iVar4 + 8);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar4 * 4) = param_3 * local_178;
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar4 * 4);
}

