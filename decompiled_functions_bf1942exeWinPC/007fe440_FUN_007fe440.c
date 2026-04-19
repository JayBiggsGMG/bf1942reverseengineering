// Function: FUN_007fe440
// Address: 007fe440


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_007fe440(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined2 local_120;
  uint local_11c [4];
  undefined4 *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  iVar5 = *(int *)(*(int *)(DAT_00a5c630 + 0x10) + 0x28);
  iVar6 = 0x2b11;
  if (iVar5 == 1) {
    iVar6 = 0x5622;
  }
  if (iVar5 == 2) {
    iVar6 = 0xac44;
  }
  local_130 = 0;
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  param_1[2] = param_2 & 0xfffffff7;
  piVar1 = param_1 + 3;
  puVar7 = local_11c;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *piVar1 = 0;
  local_11c[0] = 0x24;
  if ((param_2 & 8) == 0) {
    local_11c[1] = (uint)(*(char *)(*(int *)(DAT_00a5c630 + 0x10) + 0x35) == '\0') * 4 + 4 | 0xa0;
  }
  else {
    local_11c[1] = 0xa8;
  }
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        iVar5 = FUN_005821a0(4,local_dc,0,local_f8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Invalid voice type!");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      }
      else {
        local_11c[1] = local_11c[1] | 0x40;
        local_108 = DAT_0094b380;
        local_104 = DAT_0094b384;
        local_100 = DAT_0094b388;
        local_fc = DAT_0094b38c;
        local_130 = 0x20000;
      }
    }
    else {
      local_11c[1] = local_11c[1] | 0x40;
      local_108 = DAT_0094b380;
      local_104 = DAT_0094b384;
      local_100 = DAT_0094b388;
      local_fc = DAT_0094b38c;
      local_130 = 0x10000;
    }
  }
  else {
    local_11c[1] = local_11c[1] | 0x20010;
    local_108 = DAT_00947d5c;
    local_104 = DAT_00947d60;
    local_100 = DAT_00947d64;
    local_fc = DAT_00947d68;
    local_130 = 0x10000;
  }
  uVar3 = (int)((uint)local_130._2_2_ * 0x10) >> 3;
  local_128 = (uVar3 & 0xffff) * iVar6;
  local_130._0_2_ = 1;
  local_124 = CONCAT22(0x10,(short)uVar3);
  local_120 = 0;
  local_12c = iVar6;
  FUN_00412350();
  iVar5 = FUN_00804af0();
  param_1[4] = iVar5;
  if ((float)(iVar5 / 2) != (float)iVar5 * _DAT_008c4220) {
    param_1[4] = iVar5 + 1;
  }
  local_11c[2] = param_1[4];
  local_10c = &local_130;
  piVar4 = (int *)FUN_008373b0();
  (**(code **)(*piVar4 + 0xc))(piVar4,local_11c,piVar1,0);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    uVar10 = 0;
    puVar9 = (undefined4 *)0x0;
    (**(code **)(*piVar2 + 0x2c))(piVar2,0,0,&stack0xfffffeb8,&stack0xfffffebc,0,0,2);
    puVar8 = puVar9;
    for (uVar3 = uVar10 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (uVar3 = uVar10 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    (**(code **)(*(int *)*piVar1 + 0x4c))((int *)*piVar1,puVar9,uVar10,0,0);
    *(byte *)((int)param_1 + 6) = (byte)((uint)piVar4 >> 2) & 1;
  }
  return param_1;
}


