// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08579A60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBIndirect::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBIndirect::calculateUrgency(BBIndirect *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint local_9c;
  float local_98;
  float local_94;
  int *local_7c;
  uint *local_2c;
  uint *local_28;
  int local_24;
  
  if (param_2) {
    local_2c = (uint *)0x0;
    local_28 = (uint *)0x0;
    local_24 = 0;
    (**(code **)(*IAIEnvironment::instance + 0x2c))(IAIEnvironment::instance,&local_2c,param_1);
    local_9c = 0;
    local_94 = _DAT_086b6978;
    local_98 = 0.0;
    puVar10 = local_28;
    puVar11 = local_2c;
    if (local_2c != local_28) {
      do {
        uVar9 = *puVar11 & 0xffff;
        iVar4 = 0;
        if ((uVar9 == 0) ||
           (iVar4 = *informationManager + uVar9 * 8,
           (uint)*(ushort *)(iVar4 + -2) != *puVar11 >> 0x10)) {
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(iVar4 + -8);
        }
        if (iVar12 != 0) {
          cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar4,iVar4);
          if ((cVar3 == '\0') ||
             (uVar6 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar6 == '\0')) {
LAB_08579b42:
            fVar1 = *(float *)(iVar12 + 0x14);
          }
          else {
            piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar6,uVar6);
            uVar9 = 0;
            puVar7 = (undefined4 *)*piVar5;
            for (puVar2 = (undefined4 *)*puVar7; puVar2 != puVar7; puVar2 = (undefined4 *)*puVar2) {
              uVar9 = uVar9 + 1;
            }
            if (uVar9 <= local_9c) goto LAB_08579b42;
            piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar7,puVar7);
            piVar5 = (int *)*piVar5;
            puVar7 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            local_7c = *(int **)*puVar7;
            piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            if ((local_7c != (int *)*piVar8) && (local_7c[2] != *puVar11)) {
              do {
                local_7c = (int *)*local_7c;
                if (local_7c == (int *)*piVar8) break;
              } while (local_7c[2] != *puVar11);
            }
            if (piVar5 == local_7c) goto LAB_08579b42;
            local_9c = local_9c + 1;
            iVar4 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
            fVar1 = *(float *)(iVar12 + 0x14) * *(float *)(iVar4 + 8);
          }
          local_94 = local_94 * _DAT_08678f08;
          puVar10 = local_28;
          if (local_98 < fVar1) {
            iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            *(uint *)(*(int *)(this + 8) + iVar4 * 4) = *puVar11;
            puVar10 = local_28;
            local_98 = fVar1;
          }
        }
        puVar11 = puVar11 + 1;
      } while (puVar11 != puVar10);
    }
    cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],puVar11,puVar11);
    if (((cVar3 != '\0') && (cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar3 != '\0'))
       && (piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar11,puVar11),
          *(int **)*piVar5 == (int *)*piVar5)) {
      iVar4 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_98 = local_98 * *(float *)(iVar4 + 8);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = (local_98 * local_94) / **(float **)(this + 0x28);
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
    *(float *)(*(int *)(this + 0x14) + iVar4 * 4) = fVar1 * param_3;
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar4 * 4);
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar4 * 4);
  }
  return (longdouble)fVar1;
}

