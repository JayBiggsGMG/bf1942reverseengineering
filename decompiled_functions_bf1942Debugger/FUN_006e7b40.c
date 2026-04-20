/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7b40
 * Entry: 006e7b40
 * Naming: address-based
 */


uint FUN_006e7b40(void *param_1,uint param_2)

{
  void *_Src;
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint _Size;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006e7a09();
  _Size = 0;
  if (*(int *)(in_ECX + 0x10) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\BufferedStream.cpp");
    FUN_006018db(3,local_3c,0x2c,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar2 = *(uint *)(in_ECX + 0x24);
  if (uVar2 < *(uint *)(in_ECX + 0x20)) {
    _Size = *(uint *)(in_ECX + 0x20) - uVar2;
    _Src = (void *)(*(int *)(in_ECX + 0x28) + uVar2);
    if (param_2 <= _Size) {
      memcpy(param_1,_Src,param_2);
      *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + param_2;
      return param_2;
    }
    memcpy(param_1,_Src,_Size);
    param_2 = param_2 - _Size;
    param_1 = (void *)((int)param_1 + _Size);
  }
  if (param_2 < *(uint *)(in_ECX + 0x1c)) {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))
                      (*(undefined4 *)(in_ECX + 0x28),*(uint *)(in_ECX + 0x1c));
    *(uint *)(in_ECX + 0x20) = uVar2;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    *(uint *)(in_ECX + 0x24) = uVar2;
    memcpy(param_1,*(void **)(in_ECX + 0x28),uVar2);
    iVar1 = *(int *)(in_ECX + 0x24);
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(param_1,param_2);
  }
  return _Size + iVar1;
}


