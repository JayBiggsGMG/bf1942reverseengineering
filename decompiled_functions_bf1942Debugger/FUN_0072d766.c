/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d766
 * Entry: 0072d766
 * Naming: address-based
 */


void FUN_0072d766(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\GameMenu\\Texture.cpp");
  iVar1 = FUN_006018db(4,local_24,0x3d7,local_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "Don\'t call right now..");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  piVar2 = (int *)FUN_0051def4(local_8,&param_1);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(in_ECX + 4)) {
    thunk_FUN_0048362f(iVar1 + 0xc);
    FUN_004dbb61(&param_1,iVar1);
    FUN_0072af55(param_2);
  }
  return;
}


