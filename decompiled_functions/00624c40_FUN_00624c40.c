// Function: FUN_00624c40
// Address: 00624c40


int __thiscall
FUN_00624c40(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  int iVar2;
  char *_Str2;
  char *_Str1;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(int *)(param_2 + 0x14) == 0) {
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,param_2);
  FUN_006242b0();
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_114);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
            (local_114,uVar1 - 1);
  while( true ) {
    iVar2 = FUN_006245d0(local_114);
    if (iVar2 != *(int *)(param_1 + 0xc)) {
      _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (iVar2 + 0xc));
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_114);
      _stricmp(_Str1,_Str2);
    }
    if (iVar2 != *(int *)(param_1 + 0xc)) break;
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (local_114,'/',*(uint *)npos_exref);
    if (uVar1 == *(uint *)npos_exref) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
              (local_114,uVar1);
  }
  if ((*(int *)(iVar2 + 0x2c) == 0) || (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 == 0))
  {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar3 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "archives empty");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  return iVar2 + 0x28;
}


