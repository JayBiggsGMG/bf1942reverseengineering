/*
 * Program: BF1942_r.exe
 * Function: FUN_00809ed2
 * Entry: 00809ed2
 * Naming: address-based
 */


undefined4
FUN_00809ed2(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_fffffee4;
  undefined4 in_stack_fffffee8;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar5 = 0x809eef;
  bVar1 = std::operator==(param_2,"BBPAvoidCollision2d");
  if (bVar1) {
    iVar2 = thunk_FUN_00494e6c(0x20);
    if (iVar2 != 0) {
      FUN_0084d344(param_1);
    }
    uVar3 = FUN_0080a034();
  }
  else {
    uVar5 = 0x809f26;
    bVar1 = std::operator==(param_2,"BBPAvoidCollision3d");
    if (bVar1) {
      iVar2 = thunk_FUN_00494e6c(0x20);
      if (iVar2 != 0) {
        FUN_0084cc9b(param_1);
      }
      uVar3 = FUN_0080a0aa();
    }
    else {
      uVar5 = 0x809f55;
      bVar1 = std::operator==(param_2,"BBPAvoidCollisionInfantery");
      if (bVar1) {
        iVar2 = thunk_FUN_00494e6c(0x20);
        if (iVar2 != 0) {
          FUN_0084be83(param_1);
        }
        uVar3 = FUN_0080a120();
      }
      else {
        uVar3 = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AI\\BotBehaviourManager.cpp");
        in_stack_fffffee4 = 0x809fb1;
        iVar2 = FUN_006018db(2,local_3c,0x5c,local_20);
        pcVar7 = " is not a valid Avoid pattern.";
        in_stack_fffffee8 = 0x809fc0;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),param_2);
        uVar5 = 0x809fc9;
        std::operator<<(pbVar4,pcVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
  }
  iVar2 = thunk_FUN_00494e6c(0x40);
  if (iVar2 != 0) {
    uVar6 = in_stack_0000001c;
    uVar8 = in_stack_00000020;
    FUN_00809d14(&stack0x00000010);
    FUN_0084ab59(param_1,param_3,uVar3,in_stack_fffffee4,in_stack_fffffee8,uVar5,uVar6,uVar8);
  }
  uVar5 = FUN_0080a196();
  FUN_00809af6();
  return uVar5;
}


