/*
 * Program: BF1942_r.exe
 * Function: FUN_0091faeb
 * Entry: 0091faeb
 * Naming: address-based
 */


void FUN_0091faeb(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  *in_ECX = &PTR_FUN_00bc1a84;
  if (in_ECX[1] != 0) {
    do {
      FUN_0091e2a4(uVar2);
      thunk_FUN_00494f3a(*(undefined4 *)(in_ECX[7] + uVar2 * 4));
      puVar1 = *(undefined4 **)(in_ECX[0xb] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      if (*(int *)(in_ECX[0x39] + uVar2 * 4) != 0) {
        FUN_0091f9d4(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)in_ECX[1]);
  }
  FUN_00912fc3();
  FUN_0091f48a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x31));
  FUN_004dd382();
  FUN_004dd382();
  thunk_FUN_004b27d7();
  thunk_FUN_004b27d7();
  FUN_0091f429();
  FUN_0091f3c8();
  FUN_0091f367();
  *in_ECX = &PTR_LAB_00bc1a4c;
  return;
}


