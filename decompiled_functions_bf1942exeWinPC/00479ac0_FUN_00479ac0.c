// Function: FUN_00479ac0
// Address: 00479ac0


undefined4 * __thiscall FUN_00479ac0(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  char *in_stack_00000028;
  uint in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  *param_1 = &PTR_LAB_008d79c4;
  pcVar1 = in_stack_00000028;
  if (in_stack_0000003c < 0x10) {
    pcVar1 = (char *)&stack0x00000028;
  }
  pcVar1 = _strdup(pcVar1);
  param_1[3] = pcVar1;
  pcVar1 = param_3;
  if (in_stack_0000001c < 0x10) {
    pcVar1 = (char *)&param_3;
  }
  pcVar1 = _strdup(pcVar1);
  param_1[1] = pcVar1;
  param_1[4] = in_stack_00000040;
  param_1[2] = in_stack_00000020;
  DAT_009786e0 = param_1;
  *(undefined1 *)(param_1 + 5) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return param_1;
}


