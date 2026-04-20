/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00492f00
 * Entry: 00409656
 * Naming: address-based
 */


undefined1 thunk_FUN_00492f00(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"BF1942");
  iVar3 = FUN_00601cf4();
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"XPack1");
    thunk_FUN_0048277b(DAT_00c1c248 + 0x7d4);
    iVar3 = FUN_00601cf4();
    thunk_FUN_00482814();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    if (iVar3 != 0) goto LAB_00492f7a;
    bVar1 = true;
  }
  else {
LAB_00492f7a:
    bVar1 = false;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  if (bVar1) {
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"BF1942");
  iVar3 = FUN_00601cf4();
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"XPack2");
    thunk_FUN_0048277b(DAT_00c1c248 + 0x7d4);
    iVar3 = FUN_00601cf4();
    thunk_FUN_00482814();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    if (iVar3 == 0) {
      uVar2 = 1;
      goto LAB_00492ff4;
    }
  }
  uVar2 = 0;
LAB_00492ff4:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  return uVar2;
}


