/*
 * Program: BF1942_r.exe
 * Function: FUN_0060b8e7
 * Entry: 0060b8e7
 * Naming: address-based
 */


void FUN_0060b8e7(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [20];
  undefined4 uStack_14;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "setAxisScale";
  *in_ECX = &PTR_LAB_00b63468;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 3;
  in_ECX[6] = 3;
  in_ECX[0x13] = &DAT_00af73a8;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_14 = 0x60b930;
  FUN_00606c5b();
  in_ECX[0x14] = "InputDeviceFlags";
  in_ECX[0x15] = "InputDeviceAxes";
  in_ECX[0x16] = "float";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"InputDeviceFlags");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_28,"InputDeviceAxes");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  return;
}


