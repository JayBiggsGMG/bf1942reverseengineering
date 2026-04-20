/*
 * Program: BF1942_r.exe
 * Function: FUN_00795ec2
 * Entry: 00795ec2
 * Naming: address-based
 */


undefined4 FUN_00795ec2(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_74 [16];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_50;
  int local_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [20];
  int local_c;
  
  local_4c = 0x795ed8;
  local_4c = FUN_008e3ea4();
  local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)0x0;
  local_54 = 0x795ee7;
  uVar2 = FUN_008e5876();
  local_4c = 1;
  local_50 = local_20;
  local_54 = 0x795efa;
  FUN_008e53a5();
  local_4c = 3;
  local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_3c;
  local_54 = 0x795f0b;
  FUN_008e531c();
  if (local_c != 0) {
    local_4c = 0x41600000;
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0xc0a00000;
    local_54 = 0x41800000;
    local_58 = 0x41800000;
    uStack_60 = 0;
    uStack_64 = 0x795f4b;
    uStack_5c = uVar2;
    FUN_008e8728();
    local_4c = 0x3f800000;
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x3f800000;
    local_54 = 0x3f800000;
    local_58 = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_74,local_20);
    FUN_008e87c8(1);
    local_4c = 0x3f800000;
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x3f800000;
    local_54 = 0x3f800000;
    local_58 = 0x3f800000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_74,local_3c);
    FUN_008e8665(3);
    iVar1 = **(int **)(in_ECX + 0xb0);
    local_4c = 0x795fc0;
    local_4c = FUN_008e46c0();
    local_4c = local_4c + -1;
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x795fcb;
    (**(code **)(iVar1 + 0x70))();
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x795fd6;
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_008e3ea4();
    local_54 = 0x795fe2;
    FUN_008e8014();
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x795fed;
    iVar3 = FUN_008e46c0();
    local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)0x795ffa;
    iVar4 = FUN_008e3ea4();
    iVar1 = **(int **)(in_ECX + 0xac);
    if (iVar4 == iVar3) {
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x79600b;
      iVar3 = FUN_008e46c0();
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(iVar3 + -1);
      local_54 = 0x796016;
      (**(code **)(iVar1 + 0x70))();
      local_4c = 0x796021;
      FUN_008e7cd8();
    }
    else {
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x796028;
      iVar3 = FUN_008e3ea4();
      local_50 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)(iVar3 + -1);
      local_54 = 0x796033;
      (**(code **)(iVar1 + 0x70))();
    }
    *(undefined1 *)(in_ECX + 0xb4) = 1;
    local_4c = 0x796045;
    FUN_0077baf2();
  }
  local_4c = 0x79604e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  local_4c = 0x796057;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return 1;
}


