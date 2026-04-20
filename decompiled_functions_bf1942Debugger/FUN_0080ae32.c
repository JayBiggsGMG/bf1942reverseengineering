/*
 * Program: BF1942_r.exe
 * Function: FUN_0080ae32
 * Entry: 0080ae32
 * Naming: address-based
 */


undefined4
FUN_0080ae32(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  bVar1 = std::operator==(param_2,"BBPChangeLandingCraft");
  if (bVar1) {
    iVar2 = thunk_FUN_00494e6c(0x14);
    if (iVar2 != 0) {
      FUN_00857058(param_1);
    }
    uVar3 = FUN_0080af22();
  }
  else {
    uVar3 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\BotBehaviourManager.cpp");
    iVar2 = FUN_006018db(2,local_3c,0x10c,local_20);
    pcVar5 = " is not a valid ChangeLandingCraft pattern.";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             param_2);
    std::operator<<(pbVar4,pcVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = thunk_FUN_00494e6c(0x30);
  if (iVar2 != 0) {
    FUN_00856566(param_1,param_3,uVar3,in_stack_0000001c,in_stack_00000020);
  }
  uVar3 = FUN_0080af98();
  FUN_00809af6();
  return uVar3;
}


