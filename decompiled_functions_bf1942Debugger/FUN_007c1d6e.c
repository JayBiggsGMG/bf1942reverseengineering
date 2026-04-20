/*
 * Program: BF1942_r.exe
 * Function: FUN_007c1d6e
 * Entry: 007c1d6e
 * Naming: address-based
 */


void FUN_007c1d6e(void)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar3 = 0;
  puVar2 = &DAT_00d22750;
  uVar1 = 0x19;
  FUN_0077622d(&stack0x00000004);
  FUN_0079fc0c(extraout_var,uVar1,puVar2,uVar3);
  uVar1 = FUN_00601cbf(local_20,
                       "ControlMap.addKeysToAxisMapping c_PICameraX IDFKeyboard IDKey_Numpad6 IDKey_Numpad4\n"
                      );
  FUN_00605306(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar1 = FUN_00601cbf(local_20,
                       "ControlMap.addKeysToAxisMapping c_PICameraY IDFKeyboard IDKey_Numpad8 IDKey_Numpad2\n"
                      );
  FUN_00605306(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_00604dbc();
  return;
}


