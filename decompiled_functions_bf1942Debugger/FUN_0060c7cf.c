/*
 * Program: BF1942_r.exe
 * Function: FUN_0060c7cf
 * Entry: 0060c7cf
 * Naming: address-based
 */


void FUN_0060c7cf(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "addKeyAndButtonToAxisMapping";
  *in_ECX = &PTR_LAB_00b637d0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 5;
  in_ECX[6] = 6;
  in_ECX[0x13] = &DAT_00af7448;
  uStack_18 = 0x60c81f;
  FUN_00606c5b();
  in_ECX[0x14] = &DAT_00af7444;
  in_ECX[0x15] = "InputDeviceFlags";
  in_ECX[0x16] = "InputDeviceKeys";
  in_ECX[0x17] = "InputDeviceFlags";
  in_ECX[0x18] = "InputDeviceButtons";
  in_ECX[0x19] = &DAT_00af73a8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"InputDeviceFlags");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"InputDeviceKeys");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"InputDeviceFlags");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x21] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"InputDeviceButtons");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x22] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"bool");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x23] = uVar1;
  return;
}


