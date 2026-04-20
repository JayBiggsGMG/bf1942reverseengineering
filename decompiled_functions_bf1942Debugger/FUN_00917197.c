/*
 * Program: BF1942_r.exe
 * Function: FUN_00917197
 * Entry: 00917197
 * Naming: address-based
 */


void FUN_00917197(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  _vector_constructor_iterator_
            (local_e4,0x1c,8,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_e4,"Default");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_c8,"Extern");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_ac,"Speed");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_90,"Acceleration");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_74,"Distance");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_58,"Altitude");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_3c,"Time");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,"TimeRelease");
  iVar1 = thunk_FUN_00494e6c(0xc);
  iVar3 = 0;
  if (iVar1 == 0) {
    DAT_00d3b234 = 0;
  }
  else {
    DAT_00d3b234 = FUN_00914847();
  }
  pbVar4 = local_e4;
  do {
    piVar2 = (int *)FUN_00914763(pbVar4);
    *piVar2 = iVar3;
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 0x1c;
  } while (iVar3 < 8);
  thunk_FUN_00417ee8(local_e4,0x1c,8,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  return;
}


