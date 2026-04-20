/*
 * Program: BF1942_r.exe
 * Function: FUN_006da038
 * Entry: 006da038
 * Naming: address-based
 */


void FUN_006da038(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = param_3;
  iVar1 = param_1;
  if ((*(int *)(in_ECX + 0x98) != param_2) || (*(int *)(in_ECX + 0x9c) != param_3)) {
    if (((*(int *)(in_ECX + 0x98) != 0) || (*(int *)(in_ECX + 0x9c) != 0)) &&
       (((iVar3 = FUN_006d8686(), iVar3 != 0 || (iVar3 = FUN_006d8686(), iVar3 != 0)) ||
        (iVar3 = FUN_006d8686(), iVar3 != 0)))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,
                 "m_drawMeshesFov.empty() && m_drawMeshesTrans.empty() && m_drawMeshesOpaque.empty()"
                );
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\GeomBase\\StandardMeshRenderer.cpp");
      iVar3 = FUN_006018db(3,local_3c,399,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Somebody have forgotten to flush the StandardMeshRenderer");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    *(int *)(in_ECX + 0x98) = param_2;
    *(int *)(in_ECX + 0x9c) = iVar2;
  }
  if (((*(char *)(iVar1 + 0x5c) == -1) && (*(float *)(iVar1 + 0xf0) == -1.0)) &&
     (*(int *)(*(int *)(iVar1 + 0x24) + 0x9c) == 2)) {
    FUN_006d9b04(&param_1);
  }
  FUN_006d9b04(&param_1);
  return;
}


