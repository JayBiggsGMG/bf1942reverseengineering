/*
 * Program: BF1942_r.exe
 * Function: FUN_0090dd4d
 * Entry: 0090dd4d
 * Naming: address-based
 */


void FUN_0090dd4d(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *extraout_var;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFSoundEngine\\SoundScriptParser.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x163,local_20);
  pcVar5 = " directory: ";
  pbVar4 = in_EDX;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "addRunTimeDirectory - id: ");
  pbVar2 = std::operator<<(pbVar2,extraout_var);
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  std::operator<<(pbVar2,pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar3 = std::operator+((char *)local_20,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&DAT_00bc09ac);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00481f30(uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar4,in_EDX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


