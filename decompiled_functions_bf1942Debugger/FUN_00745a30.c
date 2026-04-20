/*
 * Program: BF1942_r.exe
 * Function: FUN_00745a30
 * Entry: 00745a30
 * Naming: address-based
 */


bool FUN_00745a30(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(byte *)(in_ECX + 0x20) & 0x20) == 0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
    if ((iVar1 == 0) || ((*(byte *)(in_ECX + 0x20) & 1) == 0)) {
      return *(int *)(in_ECX + 0x28) != 0;
    }
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
    if (uVar2 < *(uint *)(in_ECX + 0x3c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x4d,local_20);
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
      pcVar5 = " > StaticVertexBufferSize ";
      uVar2 = *(uint *)(in_ECX + 0x3c);
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "m_unVertexBufferUsageBytes ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      pbVar4 = std::operator<<(pbVar4,pcVar5);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return false;
}


