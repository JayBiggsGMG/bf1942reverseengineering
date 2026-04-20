/*
 * Program: BF1942_r.exe
 * Function: FUN_004875a2
 * Entry: 004875a2
 * Naming: address-based
 */


void FUN_004875a2(void)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [20];
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  char local_34;
  undefined1 local_10 [4];
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_58 = (undefined1 *)0x4875b1;
  local_c = (undefined4 *)thunk_FUN_0042a3f7();
  local_8 = 0;
  puStack_58 = local_10;
  uStack_5c = 0;
  puStack_60 = &stack0x00000004;
  puStack_64 = (undefined4 *)0x4875cd;
  (**(code **)(*DAT_00c4d2a0 + 0x28))();
  if (local_c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)*local_c;
  }
  if (puVar1 != local_c) {
    do {
      puStack_64 = puVar1 + 2;
      uStack_68 = 0x4875ea;
      thunk_FUN_00471fb2();
      if (local_34 == '\0') {
        std::operator+(abStack_7c,
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004);
        thunk_FUN_0047203e();
      }
      puStack_64 = (undefined4 *)0x487614;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      puVar1 = (undefined4 *)*puVar1;
    } while (puVar1 != local_c);
  }
  puStack_64 = (undefined4 *)0x487623;
  thunk_FUN_0042d668();
  puStack_64 = (undefined4 *)0x48762c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


