/*
 * Program: BF1942_r.exe
 * Function: FUN_004c63cd
 * Entry: 004c63cd
 * Naming: address-based
 */


undefined4 FUN_004c63cd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  undefined4 local_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  undefined4 *local_c;
  undefined4 local_8;
  
  FUN_004bf74c(param_2);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004bf5be(param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,pbVar1);
  uVar7 = FUN_004c6007(param_3);
  FUN_004ce8dc((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  local_c = (undefined4 *)FUN_004c5c57();
  iVar5 = 0;
  local_8 = 0;
  iVar2 = FUN_004ce75a();
  if (0 < iVar2) {
    do {
      FUN_004ce731();
      pcVar3 = (char *)FUN_004c1b66();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,pcVar3);
      uVar4 = FUN_004c1b71();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_68,local_48);
      local_4c = uVar4;
      FUN_004c638e(local_c,local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      iVar5 = iVar5 + 1;
      iVar2 = FUN_004ce75a();
    } while (iVar5 < iVar2);
  }
  if (local_c == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*local_c;
  }
  for (; puVar6 != local_c; puVar6 = (undefined4 *)*puVar6) {
    FUN_004c5fa1(puVar6 + 2);
    FUN_004be618(local_68,local_4c,100,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  }
  FUN_004c5d4c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return 0;
}


