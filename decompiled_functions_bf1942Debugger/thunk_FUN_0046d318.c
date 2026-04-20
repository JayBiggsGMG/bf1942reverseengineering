/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046d318
 * Entry: 004050a1
 * Naming: address-based
 */


void thunk_FUN_0046d318(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = &DAT_00b05870;
  *in_ECX = &PTR_LAB_00b057f8;
  uStack_c = 0x46d33d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "std::string";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x46d36d;
  FUN_00431f4e();
  in_ECX[0x14] = "std::string";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"std::string");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


