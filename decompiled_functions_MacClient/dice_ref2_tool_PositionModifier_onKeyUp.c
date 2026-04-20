/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::onKeyUp
 * Entry: 001de52c
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::onKeyUp(unsigned int, std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::PositionModifier::onKeyUp(uint param_1,list *param_2,IRenderView *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_c0;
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
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (*(int *)param_3 == 0) {
    return;
  }
  puVar1 = (undefined8 *)(**(code **)(**(int **)(*(int *)(param_3 + 8) + 8) + 0x38))();
  uVar4 = *puVar1;
  local_48 = puVar1[1];
  uVar3 = puVar1[2];
  local_38 = puVar1[3];
  uVar2 = puVar1[4];
  local_28 = puVar1[5];
  local_20 = puVar1[6];
  local_18 = puVar1[7];
  if (param_2 == (list *)0x77) {
    return;
  }
  if ((int)param_2 < 0x77) {
    if (param_2 != (list *)0x59) {
      if ((int)param_2 < 0x59) {
        if (param_2 == (list *)0x56) {
LAB_001de750:
          *(char *)(param_1 + 0x72) =
               (char)((ulonglong)(LZCOUNT((uint)*(byte *)(param_1 + 0x72)) << 0x20) >> 0x25);
          return;
        }
        if (0x55 < (int)param_2) {
          if ((int)param_2 < 0x58) {
            return;
          }
          goto LAB_001de674;
        }
        if (param_2 != (list *)0x43) {
          return;
        }
      }
      else if (param_2 != (list *)0x63) {
        if ((int)param_2 < 99) {
          if (0x5a < (int)param_2) {
            return;
          }
          goto LAB_001de6f8;
        }
        if ((int)param_2 < 0x76) {
          return;
        }
        goto LAB_001de750;
      }
      *(undefined4 *)(param_1 + 0x48) = 3;
      *(undefined1 *)(param_1 + 0x4d) = 1;
      return;
    }
  }
  else {
    local_50 = uVar4;
    local_40 = uVar3;
    local_30 = uVar2;
    if (param_2 == (list *)0x3f6) {
      local_84 = 0.0;
      local_80 = 1.0;
      local_7c = 0.0;
      moveSelection((Vec3 *)param_1,*(float *)(param_1 + 0x6c) * -1.0,(list *)&local_84);
      return;
    }
    if (0x3f5 < (int)param_2) {
      if (param_2 == (list *)0x3f9) {
        local_a8 = 0.0;
        local_a4 = 0.0;
        local_a0 = 1.0;
        moveSelection((Vec3 *)param_1,*(float *)(param_1 + 0x6c),(list *)&local_a8);
        return;
      }
      if ((int)param_2 < 0x3f9) {
        if ((int)param_2 < 0x3f8) {
          local_c0 = 1.0;
          local_bc = 0.0;
          local_b8 = 0.0;
          moveSelection((Vec3 *)param_1,*(float *)(param_1 + 0x6c),(list *)&local_c0);
          return;
        }
        local_b4 = 1.0;
        local_b0 = 0.0;
        local_ac = 0.0;
        moveSelection((Vec3 *)param_1,*(float *)(param_1 + 0x6c) * -1.0,(list *)&local_b4);
        return;
      }
      if (0x3fa < (int)param_2) {
        return;
      }
      local_9c = 0.0;
      local_98 = 0.0;
      local_94 = 1.0;
      moveSelection((Vec3 *)param_1,*(float *)(param_1 + 0x6c) * -1.0,(list *)&local_9c);
      return;
    }
    if (param_2 == (list *)0x7a) {
LAB_001de6f8:
      local_30._0_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
      local_30._4_4_ = (undefined4)uVar2;
      local_28._0_4_ = (undefined4)((ulonglong)local_28 >> 0x20);
      *(undefined4 *)(param_1 + 0x50) = local_30._0_4_;
      *(undefined4 *)(param_1 + 0x54) = local_30._4_4_;
      *(undefined4 *)(param_1 + 0x58) = local_28._0_4_;
      *(undefined4 *)(param_1 + 0x48) = 2;
      *(undefined1 *)(param_1 + 0x4c) = 1;
      return;
    }
    if (0x79 < (int)param_2) {
      if ((int)param_2 < 0x3f5) {
        return;
      }
      local_90 = 0.0;
      local_8c = 1.0;
      local_88 = 0.0;
      moveSelection((Vec3 *)param_1,*(float *)(param_1 + 0x6c),(list *)&local_90);
      return;
    }
    if ((int)param_2 < 0x79) {
LAB_001de674:
      local_50._0_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
      local_50._4_4_ = (undefined4)uVar4;
      local_48._0_4_ = (undefined4)((ulonglong)local_48 >> 0x20);
      *(undefined4 *)(param_1 + 0x50) = local_50._0_4_;
      *(undefined4 *)(param_1 + 0x54) = local_50._4_4_;
      *(undefined4 *)(param_1 + 0x58) = local_48._0_4_;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 1;
      return;
    }
  }
  local_40._0_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  local_40._4_4_ = (undefined4)uVar3;
  local_38._0_4_ = (undefined4)((ulonglong)local_38 >> 0x20);
  *(undefined4 *)(param_1 + 0x50) = local_40._0_4_;
  *(undefined4 *)(param_1 + 0x54) = local_40._4_4_;
  *(undefined4 *)(param_1 + 0x58) = local_38._0_4_;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  return;
}


