// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857CC40


/* dice::bf::ai::BBRadio::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBRadio::calculateUrgency(BBRadio *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_90;
  float local_8c;
  float local_88;
  int *local_6c;
  
  if (param_2) {
    local_88 = 0.0;
    local_8c = 0.0;
    local_90 = 0;
    puVar4 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
    for (puVar4 = *(undefined4 **)*puVar4;
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1),
        puVar4 != (undefined4 *)*piVar5; puVar4 = (undefined4 *)*puVar4) {
      uVar10 = *(uint *)puVar4[2] & 0xffff;
      uVar11 = *informationManager;
      if (uVar10 == 0) {
LAB_0857ccec:
        iVar3 = 0;
      }
      else {
        iVar3 = uVar11 + uVar10 * 8;
        uVar11 = (uint)*(ushort *)(iVar3 + -2);
        if (uVar11 != *(uint *)puVar4[2] >> 0x10) goto LAB_0857ccec;
        iVar3 = *(int *)(iVar3 + -8);
      }
      if (iVar3 != 0) {
        cVar2 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar11,uVar11);
        if ((cVar2 == '\0') ||
           (uVar6 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar6 == '\0')) {
LAB_0857cd0a:
          fVar1 = *(float *)(iVar3 + 0x14);
        }
        else {
          piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar6,uVar6);
          uVar11 = 0;
          for (puVar7 = *(undefined4 **)*piVar5; puVar7 != (undefined4 *)*piVar5;
              puVar7 = (undefined4 *)*puVar7) {
            uVar11 = uVar11 + 1;
          }
          if (uVar11 <= local_90) goto LAB_0857cd0a;
          piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar7,puVar7);
          piVar5 = (int *)*piVar5;
          puVar7 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
          local_6c = *(int **)*puVar7;
          piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
          if ((local_6c != (int *)*piVar8) && (local_6c[2] != *(int *)puVar4[2])) {
            do {
              local_6c = (int *)*local_6c;
              if (local_6c == (int *)*piVar8) break;
            } while (local_6c[2] != *(int *)puVar4[2]);
          }
          if (piVar5 == local_6c) goto LAB_0857cd0a;
          local_90 = local_90 + 1;
          iVar9 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
          fVar1 = *(float *)(iVar3 + 0x14) * *(float *)(iVar9 + 8);
        }
        local_88 = local_88 + fVar1;
        if (local_8c < fVar1) {
          iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          *(undefined4 *)(*(int *)(this + 8) + iVar3 * 4) = *(undefined4 *)puVar4[2];
          local_8c = fVar1;
        }
      }
    }
    cVar2 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],puVar4,puVar4);
    if (((cVar2 != '\0') &&
        (uVar6 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar6 != '\0')) &&
       (piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar6,uVar6),
       *(int **)*piVar5 == (int *)*piVar5)) {
      iVar3 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_88 = local_88 * *(float *)(iVar3 + 8);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar3 * 4) = local_88 * param_3;
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar3 * 4);
}

