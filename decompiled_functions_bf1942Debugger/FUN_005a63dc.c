/*
 * Program: BF1942_r.exe
 * Function: FUN_005a63dc
 * Entry: 005a63dc
 * Naming: address-based
 */


void FUN_005a63dc(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "maxVoices";
  *in_ECX = &PTR_LAB_00b54e00;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 1;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 1;
  in_ECX[0x13] = "unsigned";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uStack_10 = 0x5a6426;
  FUN_005a5b8a();
  in_ECX[0x14] = "unsigned";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"unsigned");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


