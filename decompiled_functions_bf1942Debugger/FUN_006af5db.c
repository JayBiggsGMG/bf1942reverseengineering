/*
 * Program: BF1942_r.exe
 * Function: FUN_006af5db
 * Entry: 006af5db
 * Naming: address-based
 */


void FUN_006af5db(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  int *piVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar5 = *(int **)(in_ECX + 0x18);
  while( true ) {
    if (piVar5 == *(int **)(in_ECX + 0x1c)) {
      iVar2 = (**(code **)(*DAT_00c54414 + 0x74))();
      if (*(int *)(iVar2 + 0x14) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar2 = FUN_006018db(1,local_3c,0x168,local_20);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"state not found: ");
        std::operator<<(pbVar3,param_1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        pbVar4 = local_20;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar2 = FUN_006018db(4,local_20,0x16c,local_3c);
        pcVar6 = " state not found: ";
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*DAT_00c54414 + 0x74))();
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),pbVar4);
        pbVar3 = std::operator<<(pbVar3,pcVar6);
        std::operator<<(pbVar3,param_1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        pbVar4 = local_3c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
      return;
    }
    iVar2 = *piVar5;
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar2 + 0x130),param_1);
    if (bVar1) break;
    piVar5 = piVar5 + 1;
  }
  *(int *)(in_ECX + 0x430) = iVar2;
  return;
}


