// Function: FUN_00622250
// Address: 00622250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00622250(char *param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined1 local_79;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined4 *local_5c;
  undefined4 local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  bVar1 = false;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,param_1);
  bVar2 = std::operator==(local_54,"Texture");
  if (bVar2) {
LAB_00622392:
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00916254;
  }
  else {
    bVar2 = std::operator==(local_54,"VertexBlock");
    if (bVar2) goto LAB_00622392;
    bVar2 = std::operator==(local_54,"IndexBlock");
    if (bVar2) goto LAB_00622392;
    bVar2 = std::operator==(local_54,"Animation");
    if (bVar2) goto LAB_00622392;
    bVar2 = std::operator==(local_54,"Collision");
    if (bVar2) goto LAB_00622392;
    bVar2 = std::operator==(local_54,"GeometryTemplate");
    if (bVar2) goto LAB_00622392;
    bVar2 = std::operator==(local_54,"ObjectTemplate");
    if (bVar2) goto LAB_00622392;
    bVar2 = std::operator==(local_54,"Effect");
    if (bVar2) goto LAB_00622392;
    bVar2 = std::operator==(local_54,"ObjectInstance");
    if (bVar2) {
LAB_00622381:
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00916258;
    }
    else {
      bVar2 = std::operator==(local_54,"MiscInstances");
      if (bVar2) goto LAB_00622381;
      bVar2 = std::operator==(local_54,"PhysicInstance");
      if (bVar2) goto LAB_00622381;
      bVar2 = std::operator==(local_54,"GeometryInstance");
      if (bVar2) goto LAB_00622381;
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_0091625c;
    }
  }
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((char *)local_1c,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_54,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if ((DAT_009c9aac & 1) == 0) {
    DAT_009c9aac = DAT_009c9aac | 1;
    DAT_009c9aa0 = local_79;
    DAT_009c9aa4 = (undefined4 *)FUN_0045baf0(0x38);
    if (DAT_009c9aa4 != (undefined4 *)0x0) {
      *DAT_009c9aa4 = 0;
    }
    if (DAT_009c9aa4 + 1 != (undefined4 *)0x0) {
      DAT_009c9aa4[1] = 0;
    }
    if (DAT_009c9aa4 + 2 != (undefined4 *)0x0) {
      DAT_009c9aa4[2] = 0;
    }
    *(undefined1 *)(DAT_009c9aa4 + 0xd) = 1;
    *(undefined1 *)((int)DAT_009c9aa4 + 0x35) = 0;
    *(undefined1 *)((int)DAT_009c9aa4 + 0x35) = 1;
    DAT_009c9aa4[1] = DAT_009c9aa4;
    *DAT_009c9aa4 = DAT_009c9aa4;
    DAT_009c9aa4[2] = DAT_009c9aa4;
    _DAT_009c9aa8 = 0;
    _atexit((_func_4879 *)&LAB_008bcb70);
  }
  DAT_009c9a9c = &DAT_009c9aa0;
  local_74 = (undefined4 *)FUN_00620050(local_54);
  if (local_74 == DAT_009c9aa4) {
LAB_0062247e:
    local_70 = DAT_009c9aa4;
    ppuVar5 = &local_70;
  }
  else {
    bVar2 = std::operator<(local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(local_74 + 3));
    if (bVar2) goto LAB_0062247e;
    ppuVar5 = &local_74;
  }
  if (*ppuVar5 == DAT_009c9aa4) {
    bVar1 = true;
    local_6c._0_1_ = local_79;
    local_68 = (undefined4 *)FUN_0045baf0(0x38);
    if (local_68 != (undefined4 *)0x0) {
      *local_68 = 0;
    }
    if (local_68 + 1 != (undefined4 *)0x0) {
      local_68[1] = 0;
    }
    if (local_68 + 2 != (undefined4 *)0x0) {
      local_68[2] = 0;
    }
    *(undefined1 *)(local_68 + 0xd) = 1;
    *(undefined1 *)((int)local_68 + 0x35) = 0;
    *(undefined1 *)((int)local_68 + 0x35) = 1;
    local_68[1] = local_68;
    *local_68 = local_68;
    local_68[2] = local_68;
    local_64 = 0;
    puVar4 = (undefined4 *)FUN_006220a0(local_54);
    if (puVar4 != &local_6c) {
      FUN_006217c0(&local_70,*(undefined4 *)puVar4[1],(undefined4 *)puVar4[1]);
      *(undefined1 *)puVar4 = (undefined1)local_6c;
      FUN_00621880(&local_6c);
    }
  }
  else {
    puVar4 = *ppuVar5 + 10;
  }
  if (bVar1) {
    FUN_006217c0(&local_70,*local_68,local_68);
    FUN_0045bb60(local_68);
    local_68 = (undefined4 *)0x0;
    local_64 = 0;
  }
  bVar2 = false;
  bVar1 = false;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,param_2);
  local_70 = (undefined4 *)FUN_00620050(local_38);
  if (local_70 != (undefined4 *)puVar4[1]) {
    bVar3 = std::operator<(local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(local_70 + 3));
    if (!bVar3) {
      ppuVar5 = &local_70;
      goto LAB_006225af;
    }
  }
  local_74 = (undefined4 *)puVar4[1];
  ppuVar5 = &local_74;
LAB_006225af:
  puVar6 = *ppuVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (puVar6 == (undefined4 *)puVar4[1]) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_2);
    bVar2 = true;
    bVar1 = true;
    local_60[0] = local_79;
    local_5c = (undefined4 *)FUN_0045baf0(0x34);
    if (local_5c != (undefined4 *)0x0) {
      *local_5c = 0;
    }
    if (local_5c + 1 != (undefined4 *)0x0) {
      local_5c[1] = 0;
    }
    if (local_5c + 2 != (undefined4 *)0x0) {
      local_5c[2] = 0;
    }
    *(undefined1 *)(local_5c + 0xc) = 1;
    *(undefined1 *)((int)local_5c + 0x31) = 0;
    *(undefined1 *)((int)local_5c + 0x31) = 1;
    local_5c[1] = local_5c;
    *local_5c = local_5c;
    local_5c[2] = local_5c;
    local_58 = 0;
    puVar6 = (undefined4 *)FUN_00621670(local_1c);
    if (puVar6 != (undefined4 *)local_60) {
      FUN_00620d30(&local_70,*(undefined4 *)puVar6[1],(undefined4 *)puVar6[1]);
      *(undefined1 *)puVar6 = local_60[0];
      FUN_00620df0(local_60);
    }
  }
  else {
    puVar6 = puVar6 + 10;
  }
  if (bVar1) {
    FUN_00620d30(&local_70,*local_5c,local_5c);
    FUN_0045bb60(local_5c);
    local_5c = (undefined4 *)0x0;
    local_58 = 0;
  }
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  FUN_006206b0(&local_70,param_3);
  if (local_70 == (undefined4 *)puVar6[1]) {
    puVar4 = (undefined4 *)FUN_00620c80(param_3);
    *puVar4 = 0;
    puVar4[1] = 0;
  }
  else {
    puVar4 = local_70 + 10;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return puVar4;
}


