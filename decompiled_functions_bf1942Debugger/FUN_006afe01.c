/*
 * Program: BF1942_r.exe
 * Function: FUN_006afe01
 * Entry: 006afe01
 * Naming: address-based
 */


undefined4 FUN_006afe01(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 uVar3;
  void *in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)((int)in_ECX + 0xc) = 0xc1a00000;
  if (*(int *)((int)in_ECX + 0x20) == param_1) {
    uVar3 = 0;
  }
  else {
    *(int *)((int)in_ECX + 0x20) = param_1;
    *(undefined4 *)((int)in_ECX + 0x28) = 0x447a0000;
    if (*(int *)((int)in_ECX + 0x38) == 0) {
      *(undefined4 *)((int)in_ECX + 0x38) = *(undefined4 *)((int)in_ECX + 0x2c);
      *(undefined4 *)((int)in_ECX + 0x3c) = *(undefined4 *)((int)in_ECX + 0x30);
    }
    iVar1 = DAT_00c7474c;
    *(undefined4 *)((int)in_ECX + 0x2c) = 0;
    *(undefined4 *)((int)in_ECX + 0x10) = 0;
    *(undefined1 *)((int)in_ECX + 0x15) = 0;
    *(undefined1 *)((int)in_ECX + 0x14) = 1;
    if ((*(char *)(iVar1 + 0x10) != '\0') && (iVar1 = FUN_006af71c(param_1), iVar1 != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x576,local_20);
      pcVar4 = " ";
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "setCurrentState:");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,in_ECX);
      std::operator<<(pbVar2,pcVar4);
      FUN_005685b7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar3 = 1;
  }
  return uVar3;
}


