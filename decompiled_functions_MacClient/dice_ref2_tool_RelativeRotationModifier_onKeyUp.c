/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativeRotationModifier::onKeyUp
 * Entry: 001ec444
 * Naming: semantic
 */


/* dice::ref2::tool::RelativeRotationModifier::onKeyUp(unsigned int,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::RelativeRotationModifier::onKeyUp
          (RelativeRotationModifier *this,uint param_1,list *param_2,IRenderView *param_3)

{
  undefined8 *puVar1;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (*(int *)param_2 == 0) {
    return;
  }
  puVar1 = (undefined8 *)(**(code **)(**(int **)(*(int *)(param_2 + 8) + 8) + 0x38))();
  local_a8 = *puVar1;
  local_a0 = puVar1[1];
  local_98 = puVar1[2];
  local_90 = puVar1[3];
  local_88 = puVar1[4];
  local_80 = puVar1[5];
  local_78 = puVar1[6];
  local_70 = puVar1[7];
  puVar1 = (undefined8 *)(**(code **)(*(int *)param_3 + 0x60))(param_3);
  local_68 = *puVar1;
  local_60 = puVar1[1];
  local_58 = puVar1[2];
  local_50 = puVar1[3];
  local_48 = puVar1[4];
  local_40 = puVar1[5];
  local_38 = puVar1[6];
  local_30 = puVar1[7];
  if (param_1 == 0x79) {
LAB_001ec5ec:
    *(undefined4 *)(this + 0x34) = local_98._0_4_;
    *(undefined4 *)(this + 0x38) = local_98._4_4_;
    *(undefined4 *)(this + 0x3c) = local_90._0_4_;
    *(undefined4 *)(this + 0x24) = 1;
    this[0x28] = (RelativeRotationModifier)0x1;
    return;
  }
  if ((int)param_1 < 0x79) {
    if (param_1 == 0x5a) {
LAB_001ec62c:
      *(undefined4 *)(this + 0x34) = local_88._0_4_;
      *(undefined4 *)(this + 0x38) = local_88._4_4_;
      *(undefined4 *)(this + 0x3c) = local_80._0_4_;
      *(undefined4 *)(this + 0x24) = 2;
      this[0x28] = (RelativeRotationModifier)0x1;
      return;
    }
    if ((int)param_1 < 0x5a) {
      if (param_1 == 0x58) {
LAB_001ec5a8:
        *(undefined4 *)(this + 0x34) = local_a8._0_4_;
        *(undefined4 *)(this + 0x38) = local_a8._4_4_;
        *(undefined4 *)(this + 0x3c) = local_a0._0_4_;
        *(undefined4 *)(this + 0x24) = 0;
        this[0x28] = (RelativeRotationModifier)0x1;
        return;
      }
      if (0x57 < (int)param_1) goto LAB_001ec5ec;
      if (param_1 != 0x43) {
        return;
      }
    }
    else if (param_1 != 99) {
      if ((int)param_1 < 99) {
        return;
      }
      if ((int)param_1 < 0x78) {
        return;
      }
      goto LAB_001ec5a8;
    }
    local_60._0_4_ = (undefined4)((ulonglong)local_60 >> 0x20);
    local_50._0_4_ = (undefined4)((ulonglong)local_50 >> 0x20);
    local_b4 = local_60._0_4_;
    local_40._0_4_ = (undefined4)((ulonglong)local_40 >> 0x20);
    local_b0 = local_50._0_4_;
    local_ac = local_40._0_4_;
    *(undefined4 *)(this + 0x34) = local_60._0_4_;
    *(undefined4 *)(this + 0x38) = local_50._0_4_;
    *(undefined4 *)(this + 0x3c) = local_40._0_4_;
    *(undefined4 *)(this + 0x24) = 3;
    this[0x28] = (RelativeRotationModifier)0x1;
  }
  else if (param_1 != 0x3f7) {
    if (0x3f6 < (int)param_1) {
      if (param_1 == 0x3fa) {
        local_fc = 0.0;
        local_f8 = 0.0;
        local_f4 = 1.0;
        rotateSelection(this,*(float *)(this + 0x50) * -1.0,(list *)&local_fc);
        return;
      }
      if (0x3f9 < (int)param_1) {
        return;
      }
      if ((int)param_1 < 0x3f9) {
        local_114 = 1.0;
        local_110 = 0.0;
        local_10c = 0.0;
        rotateSelection(this,*(float *)(this + 0x50) * -1.0,(list *)&local_114);
        return;
      }
      local_108 = 0.0;
      local_104 = 0.0;
      local_100 = 1.0;
      rotateSelection(this,*(float *)(this + 0x50),(list *)&local_108);
      return;
    }
    if (param_1 == 0x3f5) {
      local_f0 = 0.0;
      local_ec = 1.0;
      local_e8 = 0.0;
      rotateSelection(this,*(float *)(this + 0x50),(list *)&local_f0);
      return;
    }
    if (0x3f4 < (int)param_1) {
      local_e4 = 0.0;
      local_e0 = 1.0;
      local_dc = 0.0;
      rotateSelection(this,*(float *)(this + 0x50) * -1.0,(list *)&local_e4);
      return;
    }
    if (0x7a < (int)param_1) {
      return;
    }
    goto LAB_001ec62c;
  }
  local_120 = 1.0;
  local_11c = 0.0;
  local_118 = 0.0;
  rotateSelection(this,*(float *)(this + 0x50),(list *)&local_120);
  return;
}


