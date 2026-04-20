/*
 * Program: BF1942_r.exe
 * Function: FUN_00747e2b
 * Entry: 00747e2b
 * Naming: address-based
 */


void FUN_00747e2b(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar3 = *(int **)(in_ECX + 0x20);
  if (piVar3 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
      iVar2 = FUN_006018db(4,local_24,0x4c,local_40);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "indexBuffer release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    DAT_00c74f70 = DAT_00c74f70 + -1;
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  iVar1 = 0;
  local_8 = FUN_00747bf3();
  if (0 < local_8) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x2c) + iVar1 * 4) + 8))(0x10c98a);
      if (piVar3 == (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x2c) + iVar1 * 4) + 0x48))(0);
      }
      else {
        (**(code **)(*piVar3 + 0x68))();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_8);
  }
  return;
}


