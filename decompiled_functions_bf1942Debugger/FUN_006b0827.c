/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0827
 * Entry: 006b0827
 * Naming: address-based
 */


undefined4
FUN_006b0827(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_006b04a6(&local_8,param_1);
  if (local_8 == *(int *)(in_ECX + 0x428)) {
    if ((param_2 != '\0') && (*(char *)(in_ECX + 0x10) != '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      iVar1 = FUN_006018db(2,local_24,399,local_40);
      pcVar4 = "\"";
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "findState fails. couldn\'t find state: \"");
      pbVar2 = std::operator<<(pbVar2,param_1);
      std::operator<<(pbVar2,pcVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(local_8 + 0x28);
  }
  return uVar3;
}


