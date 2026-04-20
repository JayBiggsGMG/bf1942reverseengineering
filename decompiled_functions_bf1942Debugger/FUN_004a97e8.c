/*
 * Program: BF1942_r.exe
 * Function: FUN_004a97e8
 * Entry: 004a97e8
 * Naming: address-based
 */


void FUN_004a97e8(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint in_stack_00000020;
  
  puVar1 = param_3;
  if (in_stack_00000020 < 0x10) {
    puVar1 = &param_3;
  }
  uVar2 = (**(code **)(*param_1 + 0x8c))(puVar1);
  *(undefined4 *)(in_ECX + 0x74) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  return;
}


