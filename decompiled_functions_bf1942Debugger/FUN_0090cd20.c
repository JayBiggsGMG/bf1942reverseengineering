/*
 * Program: BF1942_r.exe
 * Function: FUN_0090cd20
 * Entry: 0090cd20
 * Naming: address-based
 */


void FUN_0090cd20(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_8;
  
  FUN_0090c6b8(&local_8,&stack0x00000004);
  if (local_8 == DAT_00d3adc0) {
    puVar1 = (undefined4 *)thunk_FUN_00494e6c(4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0x3f800000;
    }
    puVar2 = (undefined4 *)FUN_0090ccbf(&stack0x00000004);
    *puVar2 = puVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
  }
  return;
}


