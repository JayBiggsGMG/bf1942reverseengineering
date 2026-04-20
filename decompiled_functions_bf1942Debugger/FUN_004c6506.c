/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6506
 * Entry: 004c6506
 * Naming: address-based
 */


void FUN_004c6506(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  *in_ECX = &PTR_LAB_00b330d0;
  uVar1 = FUN_004c77ad();
  in_ECX[3] = uVar1;
  uVar1 = FUN_004c77ad();
  in_ECX[1] = uVar1;
  in_ECX[2] = in_stack_00000020;
  in_ECX[4] = in_stack_00000040;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  in_ECX[0x408] = in_stack_00000044;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return;
}


