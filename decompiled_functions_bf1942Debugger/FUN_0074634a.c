/*
 * Program: BF1942_r.exe
 * Function: FUN_0074634a
 * Entry: 0074634a
 * Naming: address-based
 */


void FUN_0074634a(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    if ((*(byte *)(in_ECX + 0x20) & 1) != 0) {
      FUN_00741298(0xffffffff);
      FUN_00741228(-*(int *)(in_ECX + 0x3c));
    }
    if ((*(byte *)(in_ECX + 0x20) & 4) != 0) {
      FUN_00741298(0xffffffff);
      FUN_00741236(-*(int *)(in_ECX + 0x3c));
    }
    if ((*(byte *)(in_ECX + 0x20) & 2) != 0) {
      FUN_007412a6(0xffffffff);
      FUN_00741244(-*(int *)(in_ECX + 0x48));
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x28) + 8))(*(int **)(in_ECX + 0x28));
    DAT_00c74f74 = DAT_00c74f74 + -1;
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
      iVar2 = FUN_006018db(4,local_3c,0x72,local_20);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "vertexBuffer release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  iVar2 = 0;
  iVar1 = FUN_00746128();
  if (0 < iVar1) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + iVar2 * 4) + 8))(0x10c99e);
      if (piVar3 == (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + iVar2 * 4) + 0x2c))(0);
      }
      else {
        (**(code **)(*piVar3 + 0x78))();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


