/*
 * Program: BF1942_r.exe
 * Function: FUN_006aee22
 * Entry: 006aee22
 * Naming: address-based
 */


void FUN_006aee22(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char *pcVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](param_1,0);
  iVar4 = (int)*pcVar1;
  if ((iVar4 < 0) || (0xff < iVar4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    iVar2 = FUN_006018db(4,local_24,0x57,local_40);
    pbVar5 = param_1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "addSpeakConnectionSymbol not found:");
    std::operator<<(pbVar3,pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar2 = FUN_005d3dd0();
  *(int *)(local_8 + 0x24 + iVar4 * 4) = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    iVar4 = FUN_006018db(4,local_40,0x5d,local_24);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "addSpeakConnectionSymbol no active state for symbol:");
    std::operator<<(pbVar3,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return;
}


