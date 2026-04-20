/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17SelectionModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
 * Entry: 001e1f14
 * Naming: semantic
 */


void __ZN4dice4ref24tool17SelectionModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
               (SelectionModifier *param_1,undefined4 param_2,uint param_3,undefined8 param_4,
               undefined8 param_5,IRenderView *param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  char cStack0000001c;
  uint uStack00000020;
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  BaseMatrix4<float> aBStack_60 [96];
  
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  _cStack0000001c = param_2;
  uStack00000020 = param_3;
  uVar1 = (**(code **)(*(int *)param_6 + 0x6c))(param_6);
  (**(code **)(*dice::ref2::world::objectManager + 0x3c))
            (0,dice::ref2::world::objectManager,uVar1,&local_dc,0,0);
  uVar1 = (**(code **)(*(int *)param_6 + 0x6c))(param_6);
  (**(code **)(*dice::ref2::world::objectManager + 0x40))
            (0,dice::ref2::world::objectManager,uVar1,&local_d0,0,0);
  lVar4 = 0;
  for (uVar3 = 0; uVar3 < local_cc; uVar3 = uVar3 + 1) {
    local_e0 = local_e0 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_dc,(ulonglong)local_d0 + lVar4,local_e0);
    lVar4 = lVar4 + 4;
  }
  if (cStack0000001c == '\0') {
    if (param_1[0x18] != (SelectionModifier)0x0) {
      dice::ref2::tool::SelectionModifier::getBoxSelection(param_1,(list *)param_5,param_6);
      param_1[0x18] = (SelectionModifier)0x0;
    }
  }
  else if ((uStack00000020 & 8) == 0) {
    local_c4 = 0.0;
    local_c0 = 0.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_b0 = 0.0;
    puVar2 = (undefined8 *)(**(code **)(*(int *)param_6 + 0x60))(param_6);
    local_a0 = *puVar2;
    local_98 = puVar2[1];
    local_90 = puVar2[2];
    local_88 = puVar2[3];
    local_80 = puVar2[4];
    local_78 = puVar2[5];
    local_70 = puVar2[6];
    local_68 = puVar2[7];
    dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_60,(BaseMatrix4 *)&local_a0);
    dice::ref2::BaseMatrix4<float>::setInverse
              ((BaseMatrix4<float> *)&local_a0,(BaseMatrix4 *)aBStack_60);
    local_c4 = local_70._0_4_ + local_80._0_4_ * 0.0 + local_a0._0_4_ * 0.0 + local_90._0_4_ * 0.0;
    local_c0 = local_70._4_4_ + local_80._4_4_ * 0.0 + local_a0._4_4_ * 0.0 + local_90._4_4_ * 0.0;
    local_bc = local_68._0_4_ + local_78._0_4_ * 0.0 + local_98._0_4_ * 0.0 + local_88._0_4_ * 0.0;
    dice::ref2::tool::get3DPos
              (*(float *)(param_1 + 8),*(float *)(param_1 + 0xc),(IRenderView *)&local_ac);
    local_b0 = local_68._0_4_ +
               local_78._0_4_ * local_a4 + local_98._0_4_ * local_ac + local_88._0_4_ * local_a8;
    local_b4 = local_70._4_4_ +
               local_80._4_4_ * local_a4 + local_a0._4_4_ * local_ac + local_90._4_4_ * local_a8;
    local_b8 = local_70._0_4_ +
               local_80._0_4_ * local_a4 + local_a0._0_4_ * local_ac + local_90._0_4_ * local_a8;
    __ZN4dice4ref24tool17SelectionModifier15updateSelectionERNS0_4Vec3ES4_NS1_13ObjectEditor28ModifierERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
              (param_1,&local_c4,&local_b8,uStack00000020,param_5,param_6);
  }
  else {
    param_1[0x18] = (SelectionModifier)0x1;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_d0);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_dc);
  return;
}


