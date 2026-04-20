/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00492947
 * Entry: 00404c41
 * Naming: address-based
 */


undefined1 thunk_FUN_00492947(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"XPack1");
  thunk_FUN_00472009(abStack_74);
  iVar3 = FUN_00601cf4();
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"XPack1");
    thunk_FUN_00417eca(abStack_58);
    iVar3 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    if (iVar3 != 0) goto LAB_004929c0;
    bVar1 = true;
  }
  else {
LAB_004929c0:
    bVar1 = false;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  if (bVar1) {
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"XPack2");
  thunk_FUN_00472009(abStack_58);
  iVar3 = FUN_00601cf4();
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"XPack2");
    thunk_FUN_00417eca(abStack_74);
    iVar3 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    if (iVar3 == 0) {
      uVar2 = 1;
      goto LAB_00492a52;
    }
  }
  uVar2 = 0;
LAB_00492a52:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return uVar2;
}


