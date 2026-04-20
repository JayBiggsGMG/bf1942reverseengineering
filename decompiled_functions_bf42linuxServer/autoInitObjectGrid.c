// Original: autoInitObjectGrid
// Cleaned: autoInitObjectGrid
// Address: 0x08193CB0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::(anonymous namespace)::autoInitObjectGrid(int) */

void dice::ref2::world::(anonymous_namespace)::autoInitObjectGrid(int param_1)

{
  int *piVar1;
  int *piVar2;
  world *this;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  allocator *paVar6;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *paVar7;
  string *this_00;
  allocator *paVar8;
  float local_90;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_24 = 100000.0;
  local_2c = 100000.0;
  local_28 = 100000.0;
  local_3c = -100000.0;
  local_38 = -100000.0;
  local_34 = -100000.0;
  piVar2 = (int *)(**(code **)(*objectManager + 0x28))(objectManager);
  local_70 = *(int *)(*piVar2 + 8);
  paVar7 = extraout_ECX;
  if (local_70 != *piVar2) {
    do {
      piVar1 = *(int **)(local_70 + 0x14);
      if ((*(byte *)((int)piVar1 + 6) & 4) != 0) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))(piVar1);
        local_4c = *pfVar3;
        local_48 = pfVar3[1];
        local_44 = pfVar3[2];
        local_90 = local_4c;
        if (local_2c < local_4c) {
          local_90 = local_2c;
        }
        local_2c = local_90;
        local_90 = local_48;
        if (local_28 < local_48) {
          local_90 = local_28;
        }
        local_28 = local_90;
        local_90 = local_44;
        if (local_24 < local_44) {
          local_90 = local_24;
        }
        local_24 = local_90;
        local_90 = local_4c;
        if (local_4c <= local_3c) {
          local_90 = local_3c;
        }
        local_3c = local_90;
        local_90 = local_48;
        if (local_48 <= local_38) {
          local_90 = local_38;
        }
        local_38 = local_90;
        local_90 = local_44;
        if (local_44 <= local_34) {
          local_90 = local_34;
        }
        local_34 = local_90;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_70);
      paVar7 = extraout_ECX_00;
    } while (local_70 != *piVar2);
  }
  paVar8 = (allocator *)&local_5c;
  this_00 = (string *)&local_4c;
  std::string::string(this_00,"track",paVar8);
  this = (world *)(**(code **)(*objectManager + 0x10))(objectManager,this_00,paVar8,paVar7);
  LOCK();
  piVar2 = (int *)((int)local_4c + -4);
  paVar6 = (allocator *)*piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if ((int)paVar6 < 1) {
    this_00 = (string *)&local_6c;
    paVar8 = paVar6;
    paVar7 = paVar6;
    paVar6 = (allocator *)std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
  }
  if (this != (world *)0x0) {
    this_00 = (string *)0x0;
    paVar7 = paVar6;
    piVar2 = (int *)getGeometry(this,(IObject *)0x0,(IObject **)paVar6);
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x1c))(piVar2,this_00,paVar6,paVar7);
    pfVar4 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    local_6c = *pfVar4 + *pfVar3;
    local_68 = pfVar4[1] + pfVar3[1];
    local_64 = pfVar4[2] + pfVar3[2];
    local_90 = local_6c;
    if (local_2c < local_6c) {
      local_90 = local_2c;
    }
    local_2c = local_90;
    local_90 = local_68;
    if (local_28 < local_68) {
      local_90 = local_28;
    }
    local_28 = local_90;
    local_90 = local_64;
    if (local_24 < local_64) {
      local_90 = local_24;
    }
    local_24 = local_90;
    local_5c = local_6c;
    local_58 = local_68;
    local_54 = local_64;
    iVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2);
    pfVar3 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    local_54 = pfVar3[2] + *(float *)(iVar5 + 0x14);
    local_5c = *pfVar3 + *(float *)(iVar5 + 0xc);
    local_58 = pfVar3[1] + *(float *)(iVar5 + 0x10);
    local_90 = local_5c;
    if (local_5c <= local_3c) {
      local_90 = local_3c;
    }
    local_3c = local_90;
    local_90 = local_58;
    if (local_58 <= local_38) {
      local_90 = local_38;
    }
    local_38 = local_90;
    local_90 = local_54;
    if (local_54 <= local_34) {
      local_90 = local_34;
    }
    local_34 = local_90;
    paVar8 = paVar6;
  }
  local_6c = local_28;
  local_68 = local_38;
  local_64 = local_38 + _DAT_08678418;
  local_7c = local_3c;
  local_78 = local_34;
  local_84 = local_2c;
  local_80 = local_24;
  (**(code **)(*objectManager + 0xc))
            (objectManager,&local_84,&local_7c,param_1,&local_6c,this_00,paVar8,paVar7);
  return;
}

