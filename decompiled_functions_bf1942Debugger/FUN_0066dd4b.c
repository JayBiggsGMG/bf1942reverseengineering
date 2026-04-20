/*
 * Program: BF1942_r.exe
 * Function: FUN_0066dd4b
 * Entry: 0066dd4b
 * Naming: address-based
 */


void FUN_0066dd4b(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "setDstBlend";
  *in_ECX = &PTR_LAB_00b71400;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 1;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af7448;
  uStack_c = 0x66dd93;
  FUN_0066bbc9();
  in_ECX[0x14] = "rend::BlendMode";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"rend::BlendMode");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


