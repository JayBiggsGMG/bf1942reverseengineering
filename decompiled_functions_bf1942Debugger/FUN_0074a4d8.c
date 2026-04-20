/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a4d8
 * Entry: 0074a4d8
 * Naming: address-based
 */


void FUN_0074a4d8(void *param_1,undefined4 param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  void *local_8;
  
  local_8 = (void *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
  iVar2 = FUN_006018db(4,local_24,0x66,local_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "Update called Why??");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  cVar1 = (**(code **)(*in_ECX + 0xc))(&local_8,param_2,param_3);
  if (cVar1 != '\0') {
    if (param_3 == 0) {
      param_3 = in_ECX[6];
    }
    memcpy(local_8,param_1,param_3);
    (**(code **)(*in_ECX + 0x10))();
  }
  return;
}


