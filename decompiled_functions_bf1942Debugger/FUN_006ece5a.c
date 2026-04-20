/*
 * Program: BF1942_r.exe
 * Function: FUN_006ece5a
 * Entry: 006ece5a
 * Naming: address-based
 */


undefined4 FUN_006ece5a(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint *puVar5;
  int in_ECX;
  uint *puVar6;
  size_t _Size;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  uint local_54 [6];
  int local_3c;
  int local_38;
  int local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(in_ECX + 0x68);
  _Size = 0;
  if (iVar3 != 0) {
    uVar1 = FUN_006eb560();
    _Size = uVar1 & iVar3 - 1U;
    if (0 < (int)_Size) {
      _Size = iVar3 - _Size;
      iVar3 = **(int **)(in_ECX + 0x10);
      uVar2 = FUN_006eb560();
      (**(code **)(iVar3 + 0x28))(0,uVar2);
      _Dst = (void *)thunk_FUN_00494ed3(_Size);
      memset(_Dst,0xde,_Size);
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(_Dst,_Size);
      thunk_FUN_00494f9e(_Dst);
    }
  }
  iVar3 = FUN_006eb560();
  local_54[2] = iVar3 + _Size;
  iVar3 = 0;
  local_54[3] = 0;
  local_54[4] = 0;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,local_54[2]);
  if (*(int *)(in_ECX + 0x70) == 0) {
    local_54[0] = param_3;
    local_54[1] = param_3;
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(param_2,param_3);
  }
  else if (*(int *)(in_ECX + 0x70) == 1) {
    local_c = thunk_FUN_00494ed3((param_3 >> 6) + 0x13 + param_3);
    FUN_006eafec(0);
    if (DAT_00c74f4c == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = DAT_00c74f50 - DAT_00c74f4c;
    }
    if (uVar1 < *(uint *)(&DAT_00bfe3b0 + *(int *)(in_ECX + 0x80) * 0xc)) {
      FUN_006ec960(*(uint *)(&DAT_00bfe3b0 + *(int *)(in_ECX + 0x80) * 0xc) + 3,0);
    }
    FUN_006ec4df();
    uVar1 = 0;
    local_14 = 0;
    if (param_3 != 0) {
      do {
        iVar4 = param_3 - uVar1;
        local_10 = 0x8213;
        local_8 = 0x8000;
        if (iVar4 == 0x8000 || iVar4 + -0x8000 < 0) {
          local_8 = iVar4;
        }
        iVar4 = (**(code **)(&DAT_00bfe3a8 + *(int *)(in_ECX + 0x80) * 0xc))
                          (param_2 + uVar1,local_8,local_c + iVar3,&local_10,DAT_00c74f4c);
        if (iVar4 != 0) {
          thunk_FUN_00494f9e(local_c);
          FUN_006ec4df();
          return 0;
        }
        local_3c = local_10;
        local_38 = local_8;
        local_34 = iVar3;
        FUN_006ec8ea(&local_3c);
        uVar1 = uVar1 + local_8;
        local_14 = local_14 + local_10;
        iVar3 = iVar3 + local_10;
      } while (uVar1 < param_3);
    }
    iVar4 = FUN_006e9a77();
    iVar3 = local_14;
    local_54[0] = local_14 + 4 + iVar4 * 0xc;
    local_54[1] = param_3;
    FUN_006eb7e1();
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(local_c,iVar3);
    thunk_FUN_00494f9e(local_c);
    FUN_006ec4df();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\IoFile\\FlatArchive.cpp");
    iVar4 = FUN_006018db(4,local_30,0x1e4,local_70);
    iVar3 = *(int *)(in_ECX + 0x70);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "Unsupported compression: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  }
  uVar2 = FUN_006e9688(local_70,param_1);
  puVar5 = (uint *)FUN_006ec3d6(uVar2);
  puVar6 = local_54;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  *(undefined1 *)(in_ECX + 0x6c) = 1;
  FUN_006eba16();
  return 1;
}


