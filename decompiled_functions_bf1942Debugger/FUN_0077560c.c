/*
 * Program: BF1942_r.exe
 * Function: FUN_0077560c
 * Entry: 0077560c
 * Naming: address-based
 */


void FUN_0077560c(void)

{
  bool bVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 local_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [132];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [32];
  undefined4 *local_10;
  int local_8;
  
  FUN_008e8c9b();
  FUN_004ea6d3();
  local_120 = 0x3f800000;
  local_124 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140,"");
  FUN_008e8665(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"FILTER_ALL");
  local_120 = 0x3f800000;
  local_124 = 0x3f800000;
  FUN_0060237b(abStack_140,local_30);
  FUN_008e87c8(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  local_120 = 0x3f800000;
  local_124 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_140,"FILTER_ALL");
  FUN_008e8665(3);
  if (local_10 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*local_10;
  }
  if (puVar3 != local_10) {
    local_8 = 1;
    do {
      thunk_FUN_0048277b();
      local_120 = 0x77572e;
      FUN_0060237b();
      FUN_007731f2();
      local_120 = 0x41800000;
      local_124 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_140,local_d0);
      uStack_128 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      uStack_12c = 0;
      uStack_130 = 0x77578c;
      FUN_008e8728();
      local_120 = 0x3f800000;
      local_124 = 0x3f800000;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_140,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_30);
      FUN_008e87c8(1);
      local_120 = 0x3f800000;
      local_124 = 0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_140,local_ec);
      FUN_008e8665(3);
      local_120 = 0x77580b;
      bVar1 = std::operator==(local_ec,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)(in_ECX + 0xdc));
      if (bVar1) {
        (**(code **)(**(int **)(in_ECX + 0xd8) + 0x70))();
        local_120 = 0x775834;
        pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_00773184();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0xf8),pbVar2);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_4c);
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_30);
      thunk_FUN_00482814();
      puVar3 = (undefined4 *)*puVar3;
      local_8 = local_8 + 1;
    } while (puVar3 != local_10);
  }
  thunk_FUN_0048a981();
  return;
}


