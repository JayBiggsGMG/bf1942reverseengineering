/*
 * Program: BF1942_r.exe
 * Function: FUN_00594170
 * Entry: 00594170
 * Naming: address-based
 */


void FUN_00594170(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "positionalSpeedInRight";
  *in_ECX = &PTR_LAB_00b50958;
  in_ECX[0x2a] = 0x3f800000;
  in_ECX[0x29] = 0;
  in_ECX[0x2b] = 0;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  in_ECX[0x2d] = 0x759dc150;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = "RandomDistribution";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x5941d6;
  FUN_00591985();
  in_ECX[0x14] = "RandomDistribution";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"RandomDistribution");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


