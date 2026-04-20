/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2b94
 * Entry: 006b2b94
 * Naming: address-based
 */


void FUN_006b2b94(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar2 = DAT_00c7474c;
  if (((DAT_00c7474c != 0) && (iVar1 = *(int *)(in_ECX + 0x20), -1 < iVar1)) &&
     (local_8 = FUN_006af71c(iVar1), local_8 != 0)) {
    if ((*(int *)(in_ECX + 0x24) != iVar1) && (*(char *)(iVar2 + 0x10) != '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      iVar2 = FUN_006018db(2,local_24,0x6f5,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "update: ");
      FUN_005685b7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (*(int *)(in_ECX + 0x20) != *(int *)(in_ECX + 0x24)) {
      *(undefined4 *)(in_ECX + 0x28) = 0x447a0000;
    }
    iVar2 = FUN_006b2553(*(undefined4 *)(in_ECX + 0x28));
    if ((-1 < iVar2) && (iVar2 != *(int *)(in_ECX + 0x20))) {
      FUN_006afe01(iVar2);
    }
  }
  return;
}


