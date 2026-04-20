/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0a27
 * Entry: 006b0a27
 * Naming: address-based
 */


int FUN_006b0a27(int param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(in_ECX + 0x1a0 + param_1 * 4);
  if (*piVar1 == -1) {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 * 0x1c + 0x168 + in_ECX);
    iVar2 = FUN_006b0827(pbVar5,1);
    *piVar1 = iVar2;
    if (iVar2 == -1) {
      if (*(char *)(*(int *)(in_ECX + 0x30) + 0x10) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        FUN_006018db(2,local_3c,0x289,local_20);
        pcVar6 = " not found";
        pcVar4 = " otherState ";
        pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005685b7();
        pbVar3 = std::operator<<(pbVar3,pcVar4);
        pbVar3 = std::operator<<(pbVar3,pbVar5);
        std::operator<<(pbVar3,pcVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      *piVar1 = -2;
    }
  }
  return *piVar1;
}


