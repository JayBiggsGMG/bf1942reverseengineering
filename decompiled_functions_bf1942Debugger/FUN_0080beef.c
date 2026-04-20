/*
 * Program: BF1942_r.exe
 * Function: FUN_0080beef
 * Entry: 0080beef
 * Naming: address-based
 */


undefined4
FUN_0080beef(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_fffffee8;
  undefined4 in_stack_fffffeec;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar5 = 0x80bf08;
  bVar1 = std::operator==(param_2,"BBPFire3d");
  if (bVar1) {
    iVar2 = thunk_FUN_00494e6c(0x1c);
    if (iVar2 != 0) {
      FUN_00871ae4(param_1);
    }
    uVar3 = FUN_0080bff1();
  }
  else {
    uVar3 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\BotBehaviourManager.cpp");
    in_stack_fffffee8 = 0x80bf6b;
    iVar2 = FUN_006018db(2,local_3c,0x1f5,local_20);
    pcVar7 = " is not a valid Fire pattern.";
    in_stack_fffffeec = 0x80bf7c;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             param_2);
    uVar5 = 0x80bf85;
    std::operator<<(pbVar4,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = thunk_FUN_00494e6c(0x44);
  if (iVar2 != 0) {
    uVar6 = in_stack_0000001c;
    uVar8 = in_stack_00000020;
    FUN_00809d14(&stack0x00000010);
    FUN_0086f737(param_1,param_3,uVar3,in_stack_fffffee8,in_stack_fffffeec,uVar5,uVar6,uVar8);
  }
  uVar5 = FUN_0080c067();
  FUN_00809af6();
  return uVar5;
}


