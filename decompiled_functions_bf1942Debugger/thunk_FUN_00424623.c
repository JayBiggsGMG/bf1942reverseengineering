/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424623
 * Entry: 00407e78
 * Naming: address-based
 */


bool thunk_FUN_00424623(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (*in_ECX == 0) {
    memset(in_ECX + 1,0,0x38);
    if ((char)in_ECX[0x11] != '\0') {
      iVar1 = FUN_004c0a84("1.1.3",0x38);
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_3c,"BFMainNewRend\\EventLogger.cpp");
        iVar1 = FUN_006018db(4,abStack_3c,0x27,abStack_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Couldn\'t initialize compressed stream.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      }
    }
    iVar1 = (**(code **)(*DAT_00c4d2a0 + 0xc))(param_1,0,2,0);
    bVar2 = iVar1 != 0;
    *in_ECX = iVar1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


