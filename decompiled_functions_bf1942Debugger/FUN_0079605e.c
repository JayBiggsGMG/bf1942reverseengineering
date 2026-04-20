/*
 * Program: BF1942_r.exe
 * Function: FUN_0079605e
 * Entry: 0079605e
 * Naming: address-based
 */


undefined4 FUN_0079605e(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_4c;
  int local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [20];
  int local_c;
  
  local_48 = 0x796073;
  local_48 = FUN_008e3ea4();
  local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)0x0;
  local_50 = 0x796081;
  uVar1 = FUN_008e5876();
  local_48 = 1;
  local_4c = local_20;
  local_50 = 0x796094;
  FUN_008e53a5();
  local_48 = 3;
  local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_3c;
  local_50 = 0x7960a5;
  FUN_008e531c();
  if (local_c != 0) {
    local_48 = 0x41600000;
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0xc0a00000;
    local_50 = 0x41800000;
    local_54 = 0x41800000;
    uStack_5c = 0;
    uStack_60 = 0x7960e7;
    uStack_58 = uVar1;
    FUN_008e8728();
    local_48 = 0x3f800000;
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x3f800000;
    local_50 = 0x3f800000;
    local_54 = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_70,local_20);
    FUN_008e87c8(1);
    local_48 = 0x3f800000;
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x3f800000;
    local_50 = 0x3f800000;
    local_54 = 0x3f800000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_70,local_3c);
    FUN_008e8665(3);
    iVar2 = **(int **)(in_ECX + 0xac);
    local_48 = 0x79615c;
    local_48 = FUN_008e46c0();
    local_48 = local_48 + -1;
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x796167;
    (**(code **)(iVar2 + 0x70))();
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x796172;
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_008e3ea4();
    local_50 = 0x79617e;
    FUN_008e8014();
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x796189;
    iVar2 = FUN_008e46c0();
    local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x796196;
    iVar3 = FUN_008e3ea4();
    if (iVar3 == iVar2) {
      iVar2 = **(int **)(in_ECX + 0xb0);
      local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x7961ad;
      iVar3 = FUN_008e46c0();
      local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(iVar3 + -1);
      local_50 = 0x7961b8;
      (**(code **)(iVar2 + 0x70))();
      local_48 = 0x7961c3;
      FUN_008e7cd8();
    }
    else {
      iVar2 = **(int **)(in_ECX + 0xb0);
      local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x7961d2;
      iVar3 = FUN_008e3ea4();
      local_4c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(iVar3 + -1);
      local_50 = 0x7961dd;
      (**(code **)(iVar2 + 0x70))();
    }
    *(undefined1 *)(in_ECX + 0xb4) = 0;
    local_48 = 0x7961ef;
    FUN_0077baf2();
  }
  local_48 = 0x7961f8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  local_48 = 0x796201;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return 1;
}


