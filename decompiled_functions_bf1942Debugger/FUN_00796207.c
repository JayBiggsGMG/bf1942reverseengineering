/*
 * Program: BF1942_r.exe
 * Function: FUN_00796207
 * Entry: 00796207
 * Naming: address-based
 */


undefined4 FUN_00796207(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_74 [12];
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_50;
  int local_4c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  local_4c = 0x79621d;
  iVar1 = FUN_008e3ea4();
  if (0 < iVar1) {
    local_4c = 0x796232;
    iVar2 = FUN_008e46c0();
    if (iVar1 < iVar2) {
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x0;
      local_54 = 0x796248;
      local_4c = iVar1;
      uVar3 = FUN_008e5876();
      local_4c = 1;
      local_50 = local_3c;
      local_54 = 0x79625b;
      FUN_008e53a5();
      local_4c = 3;
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_20;
      local_54 = 0x79626c;
      FUN_008e531c();
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x796278;
      local_4c = iVar1;
      FUN_008e8014();
      local_4c = 0x41600000;
      iVar1 = iVar1 + -1;
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0xc0a00000;
      local_54 = 0x41800000;
      local_58 = 0x41800000;
      uStack_64 = 0;
      uStack_68 = 0x7962b2;
      iStack_60 = iVar1;
      uStack_5c = uVar3;
      FUN_008e846b();
      local_4c = 0x3f800000;
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x3f800000;
      local_54 = 0x3f800000;
      local_58 = 0x3f800000;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_74,local_3c);
      FUN_008e8379(1,iVar1);
      local_4c = 0x3f800000;
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x3f800000;
      local_54 = 0x3f800000;
      local_58 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 abStack_74,local_20);
      FUN_008e8287(3,iVar1);
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x796328;
      local_4c = iVar1;
      (**(code **)(**(int **)(in_ECX + 0xb0) + 0x70))();
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x796331;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x79633a;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_3c);
    }
  }
  return 1;
}


