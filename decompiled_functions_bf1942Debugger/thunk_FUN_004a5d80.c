/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a5d80
 * Entry: 00409d77
 * Naming: address-based
 */


void thunk_FUN_004a5d80(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar2;
  int in_ECX;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [28];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  
  thunk_FUN_0042a2c5(0);
  if (((DAT_00c54414 == (int *)0x0) || (DAT_00c549c4 == (int *)0x0)) || (*(int *)(in_ECX + 8) == 0))
  {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_50,"BFMainNewRend\\RenderSetup.cpp");
    iVar1 = FUN_006018db(4,abStack_50,0xb39,abStack_6c);
    piVar3 = DAT_00c54414;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "io::mainConsole ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,piVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
  }
  (**(code **)(*DAT_00c54414 + 0x1c))(0x14,auStack_28);
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x14))();
  iVar2 = thunk_FUN_004284dc();
  iStack_14 = (iVar1 + 1) * iVar2 + 4;
  fStack_8 = (float)iStack_14;
  if (iStack_14 < 0) {
    fStack_8 = fStack_8 + 4.2949673e+09;
  }
  (**(code **)(*DAT_00c549c4 + 0x40))(auStack_30,auStack_2c,auStack_34,&iStack_18);
  uStack_10 = 0x3f800000;
  fStack_c = (float)iStack_18;
  if (iStack_18 < 0) {
    fStack_c = fStack_c + 4.2949673e+09;
  }
  fStack_c = fStack_8 / fStack_c;
  FUN_006a0869(&uStack_10);
  FUN_006a0d39();
  fStack_8 = 0.0;
  for (fStack_c = (float)iStack_24; fStack_c != (float)iStack_20;
      fStack_c = (float)((int)fStack_c + 0x1c)) {
    iVar1 = **(int **)(in_ECX + 8);
    iVar2 = (**(code **)(iVar1 + 0x14))(fStack_c);
    iStack_14 = (iVar2 + 1) * (int)fStack_8 + 2;
    (**(code **)(iVar1 + 0x10))(0x40000000,(float)iStack_14);
    fStack_8 = (float)((int)fStack_8 + 1);
  }
  thunk_FUN_0042d3e9();
  return;
}


