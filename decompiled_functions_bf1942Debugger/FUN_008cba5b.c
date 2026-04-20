/*
 * Program: BF1942_r.exe
 * Function: FUN_008cba5b
 * Entry: 008cba5b
 * Naming: address-based
 */


void FUN_008cba5b(void)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x54) + uVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 <= *(uint *)(in_ECX + 0x40));
  thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0x54));
                    /* WARNING: Could not recover jumptable at 0x008cba85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  return;
}


