/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a782
 * Entry: 0074a782
 * Naming: address-based
 */


undefined4 FUN_0074a782(int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"pStream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
    FUN_006018db(3,local_3c,0xdf,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
  iVar3 = FUN_006018db(4,local_20,0xe1,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "No caching on these Babies");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  param_1 = (int *)0x0;
  cVar2 = (**(code **)(*in_ECX + 0x54))(&param_1,0,in_ECX[6]);
  if ((cVar2 == '\0') || (param_1 == (int *)0x0)) {
    uVar4 = 0;
  }
  else {
    if (param_2 == '\0') {
      (**(code **)(*piVar1 + 0x10))(param_1,in_ECX[6]);
    }
    else {
      (**(code **)(*piVar1 + 0xc))();
    }
    (**(code **)(*in_ECX + 0x58))();
    uVar4 = 1;
  }
  return uVar4;
}


