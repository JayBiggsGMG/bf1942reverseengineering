/*
 * Program: BF1942_r.exe
 * Function: FUN_005b5c66
 * Entry: 005b5c66
 * Naming: address-based
 */


undefined4 FUN_005b5c66(void)

{
  int iVar1;
  float *in_ECX;
  float *pfVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  do {
    iVar3 = 0;
    pfVar2 = in_ECX;
    do {
      iVar1 = _finite((double)*pfVar2);
      if (iVar1 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,".\\Engine/Math/Debug.h");
        iVar3 = FUN_006018db(0,local_24,0x3c,local_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "checkMat4ForNAN");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        return 1;
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 1;
    } while (iVar3 < 4);
    local_8 = local_8 + 1;
    in_ECX = in_ECX + 4;
  } while (local_8 < 4);
  return 0;
}


