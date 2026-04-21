// Function: FUN_006767a0
// Address: 006767a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006767a0(int param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      iVar2 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "indexBuffer release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    }
    _DAT_009c9d50 = _DAT_009c9d50 + -1;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x2c) != 0) &&
     (iVar2 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2, 0 < iVar2)) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + iVar1 * 4) + 8))
                                (DAT_00914b94);
      if (piVar3 == (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + iVar1 * 4) + 0x48))(0);
      }
      else {
        (**(code **)(*piVar3 + 0x68))();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}


