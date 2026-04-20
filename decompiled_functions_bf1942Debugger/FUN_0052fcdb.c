/*
 * Program: BF1942_r.exe
 * Function: FUN_0052fcdb
 * Entry: 0052fcdb
 * Naming: address-based
 */


void FUN_0052fcdb(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "active";
  *in_ECX = &PTR_LAB_00b3d0c8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 1;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = "IPlayer*";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x52fd25;
  FUN_0052bd1d();
  in_ECX[0x14] = "IPlayer*";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"IPlayer*");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


