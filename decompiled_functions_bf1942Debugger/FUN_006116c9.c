/*
 * Program: BF1942_r.exe
 * Function: FUN_006116c9
 * Entry: 006116c9
 * Naming: address-based
 */


void FUN_006116c9(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "systemMemoryReportById";
  *in_ECX = &PTR_FUN_00b64ae0;
  uStack_8 = 0x6116ed;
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
  uStack_c = 0x61171c;
  FUN_006101cd();
  in_ECX[0x14] = &DAT_00af7444;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"int");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


