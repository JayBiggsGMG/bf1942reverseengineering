/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1d31
 * Entry: 006f1d31
 * Naming: address-based
 */


void FUN_006f1d31(void)

{
  int *piVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(in_ECX + 8);
  if (*piVar1 == 0) {
    FUN_006cdaca(DAT_00c4d2a0);
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Cache");
  (**(code **)(*(int *)*piVar1 + 0x14))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


