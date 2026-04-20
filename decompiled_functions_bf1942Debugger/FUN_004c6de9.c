/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6de9
 * Entry: 004c6de9
 * Naming: address-based
 */


void FUN_004c6de9(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  undefined4 *in_ECX;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  char *in_stack_00000028;
  uint in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  *in_ECX = &PTR_LAB_00b331ac;
  pcVar1 = in_stack_00000028;
  if (in_stack_0000003c < 0x10) {
    pcVar1 = (char *)&stack0x00000028;
  }
  pcVar1 = _strdup(pcVar1);
  in_ECX[3] = pcVar1;
  pcVar1 = param_2;
  if (in_stack_0000001c < 0x10) {
    pcVar1 = (char *)&param_2;
  }
  pcVar1 = _strdup(pcVar1);
  in_ECX[1] = pcVar1;
  in_ECX[2] = in_stack_00000020;
  in_ECX[4] = in_stack_00000040;
  DAT_00c22ab8 = in_ECX;
  *(undefined1 *)(in_ECX + 5) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return;
}


