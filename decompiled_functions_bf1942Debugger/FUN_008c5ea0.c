/*
 * Program: BF1942_r.exe
 * Function: FUN_008c5ea0
 * Entry: 008c5ea0
 * Naming: address-based
 */


bool FUN_008c5ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined4 *in_EDX;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_8 = in_EDX;
  uVar2 = (**(code **)(*in_ECX + 0xcc))();
  iVar3 = FUN_007f13a4(uVar2);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"botInfo")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"AIPlanInterpreter\\CommonControls.cpp");
    FUN_006018db(3,local_30,0x343,local_4c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  piVar5 = (int *)(iVar3 + 0x24);
  if (piVar5 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar5;
  }
  if (iVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"botPhysical");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AIPlanInterpreter\\CommonControls.cpp");
    FUN_006018db(3,local_4c,0x345,local_30);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar3 + 0x2c);
  }
  if (piVar5 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"botMobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AIPlanInterpreter\\CommonControls.cpp");
    FUN_006018db(3,local_4c,0x347,local_30);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  local_10 = *local_8;
  local_c = local_8[1];
  iVar3 = *DAT_00d34f40;
  uVar2 = FUN_0082a68d(&local_10);
  cVar1 = (**(code **)(iVar3 + 0x84))(uVar2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*piVar5 + 0x1c))(&local_14);
    if (cVar1 == '\0') {
      return false;
    }
    *local_8 = local_14;
    local_8[1] = local_c;
  }
  iVar3 = *DAT_00d34f40;
  uVar2 = FUN_0082a68d(local_8,param_1,param_2,param_3);
  cVar1 = (**(code **)(iVar3 + 0x3c))(uVar2);
  return cVar1 != '\0';
}


