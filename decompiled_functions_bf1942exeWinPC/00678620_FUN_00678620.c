// Function: FUN_00678620
// Address: 00678620


uint __fastcall FUN_00678620(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  piVar1 = *(int **)(param_1 + 0x2c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    DAT_009c9d44 = DAT_009c9d44 + -1;
    if (uVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff04,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      iVar3 = FUN_005821a0(4,abStack_e0,0,&stack0xffffff04);
      uVar4 = uVar2;
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "releaseNativeTexture() release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar4);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff04);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return uVar2;
}


