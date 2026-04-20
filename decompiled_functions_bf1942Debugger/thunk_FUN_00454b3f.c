/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00454b3f
 * Entry: 00408d2d
 * Naming: address-based
 */


void thunk_FUN_00454b3f(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "connectToServer";
  *in_ECX = &PTR_LAB_00affc40;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 1;
  in_ECX[6] = 4;
  in_ECX[0x13] = "ConnectResult";
  uStack_18 = 0x454b8f;
  FUN_00431f4e();
  in_ECX[0x14] = "std::string";
  in_ECX[0x15] = &DAT_00af7444;
  in_ECX[0x16] = "std::string";
  in_ECX[0x17] = "float";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x20] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"float");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x21] = uVar1;
  return;
}


