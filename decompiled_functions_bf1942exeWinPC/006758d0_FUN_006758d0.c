// Function: FUN_006758d0
// Address: 006758d0


void __fastcall FUN_006758d0(int param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
      FUN_00672da0(0xffffffff);
      FUN_00679f50(-*(int *)(param_1 + 0x3c));
    }
    if ((*(byte *)(param_1 + 0x20) & 4) != 0) {
      FUN_00672da0(0xffffffff);
      FUN_00672d80(-*(int *)(param_1 + 0x3c));
    }
    if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
      FUN_00672db0(0xffffffff);
      FUN_00672d90(-*(int *)(param_1 + 0x48));
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(int **)(param_1 + 0x28));
    DAT_009c9d54 = DAT_009c9d54 + -1;
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      iVar2 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "vertexBuffer release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (iVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2, 0 < iVar2)) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x30) + iVar1 * 4) + 8))
                                (DAT_00914b9c);
      if (piVar3 == (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + iVar1 * 4) + 0x2c))(0);
      }
      else {
        (**(code **)(*piVar3 + 0x78))();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}


