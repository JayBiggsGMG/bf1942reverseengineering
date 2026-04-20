/*
 * Program: BF1942_r.exe
 * Function: FUN_0077ec3d
 * Entry: 0077ec3d
 * Naming: address-based
 */


void FUN_0077ec3d(void)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 uStack_64;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar3 = 0;
  iVar2 = FUN_008e46c0();
  if (0 < iVar2) {
    do {
      FUN_008e535f();
      thunk_FUN_00496e91();
      bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_20);
      if (!bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_64,local_20);
        FUN_0077e8e5();
      }
      FUN_008e5a0f();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_3c);
      iVar3 = iVar3 + 1;
      iVar2 = FUN_008e46c0();
    } while (iVar3 < iVar2);
  }
  *(undefined4 *)(in_ECX + 0x484) = 0;
  *(undefined4 *)(in_ECX + 0x488) = 0;
  *(undefined4 *)(in_ECX + 0x48c) = 0;
  memset((void *)(in_ECX + 0x80c),0,0xc);
  uStack_64 = 0x77ecfd;
  memset((void *)(in_ECX + 0x818),0,0xc);
  return;
}


