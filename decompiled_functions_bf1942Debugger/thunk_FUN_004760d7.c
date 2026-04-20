/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004760d7
 * Entry: 00406f5f
 * Naming: address-based
 */


void thunk_FUN_004760d7(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  undefined4 **appuStack_20 [5];
  uint uStack_c;
  
  thunk_FUN_00428e71();
  if (uStack_c < 0x10) {
    appuStack_20[0] = appuStack_20;
  }
  iVar1 = FUN_004c1520(0x275b,appuStack_20[0],0x2b2,&LAB_0040ba2d,1,*(undefined4 *)(in_ECX + 0x128))
  ;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"BFMainNewRend\\Setup.cpp");
    iVar1 = FUN_006018db(2,abStack_40,0x1d33,abStack_5c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "TBM: Error while checking for new patch!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  return;
}


