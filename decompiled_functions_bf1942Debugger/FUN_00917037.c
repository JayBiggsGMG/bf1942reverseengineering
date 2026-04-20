/*
 * Program: BF1942_r.exe
 * Function: FUN_00917037
 * Entry: 00917037
 * Naming: address-based
 */


void FUN_00917037(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  _vector_constructor_iterator_
            (local_58,0x1c,3,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_58,"Default");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_3c,"Release");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,"Volume");
  iVar1 = thunk_FUN_00494e6c(0xc);
  iVar3 = 0;
  if (iVar1 == 0) {
    DAT_00d3b230 = 0;
  }
  else {
    DAT_00d3b230 = FUN_00914847();
  }
  pbVar4 = local_58;
  do {
    piVar2 = (int *)FUN_00914763(pbVar4);
    *piVar2 = iVar3;
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 0x1c;
  } while (iVar3 < 3);
  thunk_FUN_00417ee8(local_58,0x1c,3,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  return;
}


