/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00470f47
 * Entry: 00404c2d
 * Naming: address-based
 */


void thunk_FUN_00470f47(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  float fVar3;
  char *pcVar4;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_3c,"BFMainNewRend\\Setup.cpp");
  iVar1 = FUN_006018db(2,abStack_3c,0x175c,abStack_20);
  fVar5 = 1.0 / *(float *)(*(int *)(in_ECX + 0x174) + 0xc);
  pcVar4 = " : ";
  fVar3 = 1.0 / *(float *)(*(int *)(in_ECX + 0x174) + 4);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: getNameTagDistance : ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar4);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


