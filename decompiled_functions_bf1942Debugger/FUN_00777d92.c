/*
 * Program: BF1942_r.exe
 * Function: FUN_00777d92
 * Entry: 00777d92
 * Naming: address-based
 */


undefined4 FUN_00777d92(void)

{
  int iVar1;
  char *_Str;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [16];
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c [2];
  
  local_18 = *(int *)(DAT_00c059c0 + 4);
  if (local_18 != 0) {
    if (*(char *)(in_ECX + 0x29c) != '\0') {
      FUN_0077771d();
    }
    *(char *)(in_ECX + 0x29c) = '\0';
    iVar1 = FUN_008e46c0();
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      local_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xc
      ;
      local_84 = local_34;
      local_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x777de1;
      FUN_008e52d9();
      local_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xd
      ;
      local_84 = local_6c;
      local_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x777df0;
      FUN_008e52d9();
      local_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_c;
      local_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_10;
      local_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_14;
      uStack_90 = 8;
      uStack_94 = 0x777e0b;
      iStack_8c = iVar1;
      FUN_008e5805();
      local_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_c[0];
      local_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_10;
      local_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_14;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_a4,"9999");
      FUN_008e888b(8,iVar1);
      _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_6c);
      local_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x777e52;
      atoi(_Str);
      local_80 = local_34;
      local_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x777e5f;
      uVar2 = FUN_00777a4f();
      local_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x777e6f;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"gamespy");
      local_84 = local_34;
      local_88 = local_50;
      iStack_8c = 0x777e82;
      local_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 uVar2;
      FUN_004bdf87();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
  }
  return 1;
}


