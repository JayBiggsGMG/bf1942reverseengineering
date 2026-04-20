/*
 * Program: BF1942_r.exe
 * Function: FUN_004193e3
 * Entry: 004193e3
 * Naming: address-based
 */


void FUN_004193e3(void)

{
  LCID LVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [4];
  undefined4 **local_54 [5];
  uint local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [4];
  undefined4 **local_38 [5];
  uint local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  undefined4 **local_1c [5];
  uint local_8;
  
  if (DAT_00c06104 != 0) {
    FUN_004bf3dc(0,"gamename","bfield1942");
    thunk_FUN_004281be();
    if (local_40 < 0x10) {
      local_54[0] = local_54;
    }
    FUN_004bf3dc(0,"gamever",local_54[0]);
    LVar1 = GetSystemDefaultLCID();
    FUN_00601cbf(local_3c,&DAT_00af43a8,LVar1);
    if (local_24 < 0x10) {
      local_38[0] = local_38;
    }
    FUN_004bf3dc(0,"location",local_38[0]);
    thunk_FUN_004760bb(local_20);
    if (local_8 < 0x10) {
      local_1c[0] = local_1c;
    }
    FUN_004bf3dc(0,"language",local_1c[0]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  return;
}


