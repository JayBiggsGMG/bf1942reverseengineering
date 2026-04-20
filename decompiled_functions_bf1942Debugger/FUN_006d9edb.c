/*
 * Program: BF1942_r.exe
 * Function: FUN_006d9edb
 * Entry: 006d9edb
 * Naming: address-based
 */


void FUN_006d9edb(int param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = param_1;
  if ((*(int *)(in_ECX + 0x98) != param_2) || (*(int *)(in_ECX + 0x9c) != param_3)) {
    if ((*(int *)(in_ECX + 0x98) != 0) || (*(int *)(in_ECX + 0x9c) != 0)) {
      iVar1 = FUN_006d86c7();
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"m_drawAnimatedMeshes.empty()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\GeomBase\\StandardMeshRenderer.cpp");
        iVar1 = FUN_006018db(3,local_24,0x16c,local_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Somebody have forgotten to flush the StandardMeshRenderer");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      iVar1 = FUN_006d86c7();
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"m_drawAnimatedMeshesFov.empty()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"Engine\\GeomBase\\StandardMeshRenderer.cpp");
        iVar1 = FUN_006018db(3,local_40,0x16d,local_24);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Somebody have forgotten to flush the StandardMeshRenderer");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
    }
    *(int *)(in_ECX + 0x98) = param_2;
    *(int *)(in_ECX + 0x9c) = param_3;
  }
  FUN_006d9b4a(&local_8);
  return;
}


