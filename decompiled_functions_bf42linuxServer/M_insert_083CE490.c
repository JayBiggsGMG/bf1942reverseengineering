// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x083CE490


/* std::vector<bool, std::allocator<bool> >::_M_insert_aux(std::_Bit_iterator, bool) */

void std::vector<bool,std::allocator<bool>>::_M_insert_aux
               (int *param_1,uint *param_2,int param_3,char param_4)

{
  void *pvVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint in_stack_ffffff10;
  uint *local_e4;
  int local_e0;
  uint *local_b4;
  int local_b0;
  uint *local_a4;
  int local_a0;
  uint *local_9c;
  int local_98;
  uint *local_94;
  int local_90;
  uint *local_8c;
  int local_88;
  uint *local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint *local_54;
  int local_50;
  uint *local_4c;
  uint local_48;
  uint *local_44;
  int local_40;
  uint *local_3c;
  int local_38;
  uint *local_34;
  int local_30;
  uint *local_2c;
  int local_28;
  uint *local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_54 = param_2;
  local_50 = param_3;
  local_64 = param_1[2];
  if (local_64 == param_1[4]) {
    local_60 = param_1[3];
    local_6c = *param_1;
    local_68 = param_1[1];
    if (local_60 + (local_64 - local_6c) * 8 == local_68) {
      local_e0 = 0x20;
    }
    else {
      local_e0 = ((local_60 + (local_64 - local_6c) * 8) - local_68) * 2;
      local_7c = local_6c;
      local_78 = local_68;
      local_74 = local_64;
      local_70 = local_60;
    }
    uVar4 = local_e0 + 0x1fU >> 5;
    local_e4 = (uint *)0x0;
    if (uVar4 != 0) {
      local_e4 = (uint *)__default_alloc_template<true,0>::allocate(uVar4 << 2);
    }
    local_94 = (uint *)*param_1;
    local_90 = param_1[1];
    local_80 = 0;
    local_98 = 0;
    local_84 = local_e4;
    local_8c = local_54;
    local_88 = local_50;
    puVar3 = local_e4;
    puVar2 = local_a4;
    for (iVar5 = (local_50 + ((int)local_54 - (int)local_94) * 8) - local_90; local_a4 = puVar3,
        local_9c = local_a4, 0 < iVar5; iVar5 = iVar5 + -1) {
      local_a0 = 1 << ((byte)local_98 & 0x1f);
      in_stack_ffffff10 = 1 << ((byte)local_90 & 0x1f);
      _Bit_reference::operator=((_Bit_reference *)&local_a4,(*local_94 & in_stack_ffffff10) != 0);
      local_90 = local_90 + 1;
      if (local_90 == 0x20) {
        local_94 = local_94 + 1;
        local_90 = 0;
      }
      local_98 = local_98 + 1;
      if (local_98 == 0x20) {
        local_9c = local_9c + 1;
        local_98 = 0;
      }
      puVar3 = local_9c;
      puVar2 = local_a4;
    }
    local_b0 = local_98 + 1;
    local_b4 = local_a4;
    if (local_b0 == 0x20) {
      local_b4 = local_a4 + 1;
      local_b0 = 0;
    }
    uVar4 = 1 << ((byte)local_98 & 0x1f);
    if (param_4 == '\0') {
      *local_a4 = *local_a4 & (uVar4 ^ 0xffffffff);
    }
    else {
      *local_a4 = *local_a4 | uVar4;
    }
    local_a4 = puVar2;
    __copy<std::_Bit_iterator,std::_Bit_iterator>
              (&local_1c,local_54,local_50,param_1[2],param_1[3],local_b4,local_b0,
               in_stack_ffffff10 & 0xffff0000);
    param_1[3] = local_18;
    pvVar1 = (void *)*param_1;
    param_1[2] = local_1c;
    if ((pvVar1 != (void *)0x0) && (iVar5 = param_1[4] - (int)pvVar1 >> 2, iVar5 != 0)) {
      __default_alloc_template<true,0>::deallocate(pvVar1,iVar5 << 2);
    }
    param_1[4] = (int)(local_e4 + (local_e0 + 0x1fU >> 5));
    param_1[1] = 0;
    *param_1 = (int)local_e4;
  }
  else {
    local_2c = (uint *)param_1[2];
    local_28 = param_1[3];
    local_20 = local_28 + 1;
    iVar5 = local_20;
    if (local_20 < 0) {
      iVar5 = local_28 + 0x20;
    }
    local_24 = local_2c + (iVar5 >> 5);
    local_20 = local_20 + (iVar5 >> 5) * -0x20;
    if (local_20 < 0) {
      local_20 = local_20 + 0x20;
      local_24 = local_24 + -1;
    }
    local_3c = local_24;
    local_34 = param_2;
    local_30 = param_3;
    local_38 = local_20;
    for (iVar5 = (local_28 + ((int)local_2c - (int)param_2) * 8) - param_3; 0 < iVar5;
        iVar5 = iVar5 + -1) {
      local_38 = local_38 + -1;
      if (local_38 == -1) {
        local_38 = 0x1f;
        local_3c = local_3c + -1;
      }
      local_40 = 1 << ((byte)local_38 & 0x1f);
      local_44 = local_3c;
      local_28 = local_28 + -1;
      if (local_28 == -1) {
        local_2c = local_2c + -1;
        local_28 = 0x1f;
      }
      local_48 = 1 << ((byte)local_28 & 0x1f);
      local_4c = local_2c;
      _Bit_reference::operator=((_Bit_reference *)&local_44,(*local_2c & local_48) != 0);
    }
    uVar4 = 1 << ((byte)local_50 & 0x1f);
    if (param_4 == '\0') {
      *local_54 = *local_54 & (uVar4 ^ 0xffffffff);
    }
    else {
      *local_54 = *local_54 | uVar4;
    }
    iVar5 = param_1[3];
    param_1[3] = iVar5 + 1;
    if (iVar5 + 1 == 0x20) {
      param_1[3] = 0;
      param_1[2] = param_1[2] + 4;
    }
  }
  return;
}

