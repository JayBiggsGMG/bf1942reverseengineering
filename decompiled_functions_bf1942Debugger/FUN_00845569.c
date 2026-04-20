/*
 * Program: BF1942_r.exe
 * Function: FUN_00845569
 * Entry: 00845569
 * Naming: address-based
 */


undefined4 FUN_00845569(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  DAT_00d35208 = (undefined4 *)thunk_FUN_00494e6c(0x2c);
  local_8 = 0;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_24,0,0,local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    iVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x41,0x400);
    (**(code **)(*DAT_00c549c4 + 0x18))();
    if (iVar1 != 0) {
      *(int *)(local_8 + 4 + (int)DAT_00d35208) = iVar1;
    }
    local_8 = local_8 + 4;
  } while (local_8 < 0x20);
  *DAT_00d35208 = 0;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a26df(10,0);
  }
  DAT_00d35208[9] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a5178(10,1);
  }
  DAT_00d35208[10] = uVar2;
  return 1;
}


