/*
 * Program: BF1942_r.exe
 * Function: FUN_00602833
 * Entry: 00602833
 * Naming: address-based
 */


void FUN_00602833(void)

{
  int in_ECX;
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(undefined4 **)(in_ECX + 0x14) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x14);
  }
  for (; puVar1 != *(undefined4 **)(in_ECX + 0x14); puVar1 = (undefined4 *)*puVar1) {
    uStack_c = 0;
    uStack_10 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar1 + 2));
    FUN_006025b5();
  }
  return;
}


