/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb0a3
 * Entry: 008cb0a3
 * Naming: address-based
 */


undefined4 * FUN_008cb0a3(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined4 in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  thunk_FUN_00494e6c(0x10);
  puVar1 = (undefined4 *)FUN_008caf8c();
  *puVar1 = in_ECX;
  puVar1[1] = in_EDX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  iVar3 = *DAT_00c549c4;
  uVar2 = FUN_0087bd86(1,1,2,local_30,0);
  uVar2 = FUN_0087bd82(uVar2);
  uVar2 = (**(code **)(iVar3 + 0xb4))(uVar2);
  puVar1[3] = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  if (puVar1[3] == 0) {
    thunk_FUN_00494f3a(puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    iVar3 = thunk_FUN_00494e6c(0x38);
    if (iVar3 != 0) {
      local_c = 0x3f000000;
      local_8 = 0x3f000000;
      local_14 = 0;
      local_10 = 0;
      FUN_006a0cd3(puVar1[3],&local_14,&local_c,1,0x3f4ccccd);
    }
    uVar2 = FUN_008cb002();
    puVar1[2] = uVar2;
  }
  return puVar1;
}


