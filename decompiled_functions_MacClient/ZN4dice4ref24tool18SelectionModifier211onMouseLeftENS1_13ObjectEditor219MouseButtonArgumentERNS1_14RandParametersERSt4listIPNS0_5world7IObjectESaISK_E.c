/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool18SelectionModifier211onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
 * Entry: 001edd44
 * Naming: semantic
 */


void __ZN4dice4ref24tool18SelectionModifier211onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
               (SelectionModifier2 *param_1,undefined4 param_2,uint param_3,undefined8 param_4,
               undefined8 param_5,IRenderView *param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cStack0000001c;
  uint uStack00000020;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  BaseMatrix4<float> aBStack_50 [80];
  
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  _cStack0000001c = param_2;
  uStack00000020 = param_3;
  uVar1 = (**(code **)(*(int *)param_6 + 0x6c))(param_6);
  (**(code **)(*dice::ref2::world::objectManager + 0x3c))
            (0,dice::ref2::world::objectManager,uVar1,&local_c0,0,0);
  if (cStack0000001c == '\0') {
    if (param_1[0x18] != (SelectionModifier2)0x0) {
      dice::ref2::tool::SelectionModifier2::getBoxSelection(param_1,(list *)param_5,param_6);
      param_1[0x18] = (SelectionModifier2)0x0;
    }
  }
  else if ((uStack00000020 & 8) == 0) {
    local_b4 = 0.0;
    local_b0 = 0.0;
    local_ac = 0.0;
    local_a8 = 0.0;
    local_a4 = 0.0;
    local_a0 = 0.0;
    puVar2 = (undefined8 *)(**(code **)(*(int *)param_6 + 0x60))(param_6);
    local_90 = *puVar2;
    local_88 = puVar2[1];
    local_80 = puVar2[2];
    local_78 = puVar2[3];
    local_70 = puVar2[4];
    local_68 = puVar2[5];
    local_60 = puVar2[6];
    local_58 = puVar2[7];
    dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_50,(BaseMatrix4 *)&local_90);
    dice::ref2::BaseMatrix4<float>::setInverse
              ((BaseMatrix4<float> *)&local_90,(BaseMatrix4 *)aBStack_50);
    local_b4 = local_60._0_4_ + local_70._0_4_ * 0.0 + local_90._0_4_ * 0.0 + local_80._0_4_ * 0.0;
    local_b0 = local_60._4_4_ + local_70._4_4_ * 0.0 + local_90._4_4_ * 0.0 + local_80._4_4_ * 0.0;
    local_ac = local_58._0_4_ + local_68._0_4_ * 0.0 + local_88._0_4_ * 0.0 + local_78._0_4_ * 0.0;
    dice::ref2::tool::get3DPos
              (*(float *)(param_1 + 8),*(float *)(param_1 + 0xc),(IRenderView *)&local_9c);
    local_a0 = local_58._0_4_ +
               local_68._0_4_ * local_94 + local_88._0_4_ * local_9c + local_78._0_4_ * local_98;
    local_a4 = local_60._4_4_ +
               local_70._4_4_ * local_94 + local_90._4_4_ * local_9c + local_80._4_4_ * local_98;
    local_a8 = local_60._0_4_ +
               local_70._0_4_ * local_94 + local_90._0_4_ * local_9c + local_80._0_4_ * local_98;
    __ZN4dice4ref24tool18SelectionModifier215updateSelectionERNS0_4Vec3ES4_NS1_13ObjectEditor28ModifierERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
              (param_1,&local_b4,&local_a8,uStack00000020,param_5,param_6);
  }
  else {
    param_1[0x18] = (SelectionModifier2)0x1;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_c0);
  return;
}


