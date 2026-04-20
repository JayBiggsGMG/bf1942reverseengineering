/*
 * Program: BF1942_r.exe
 * Function: FUN_0062c2ba
 * Entry: 0062c2ba
 * Naming: address-based
 */


void FUN_0062c2ba(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "multiSamplePrefilter";
  *in_ECX = &PTR_LAB_00b67e68;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 1;
  uVar1 = DAT_00c5660c;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[6] = 1;
  in_ECX[0x13] = "MultiSampleMode";
  uStack_10 = 0x62c304;
  FUN_0062bc06();
  in_ECX[0x14] = "MultiSampleMode";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"MultiSampleMode");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


