/*
 * Program: BF1942_r.exe
 * Function: FUN_0091485b
 * Entry: 0091485b
 * Naming: address-based
 */


void FUN_0091485b(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_288 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_26c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_250 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  _vector_constructor_iterator_
            (local_288,0x1c,0x17,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_288,"load");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_26c,"stream");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_250,"stereo");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_234,"loop");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_218,"volume");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1fc,(char *)&PTR_LAB_00bc0c7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1e0,"minDistance");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c4,"priority");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1a8,"trigger");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_18c,"randomStartPitch");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_170,"beginEffect");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_154,"endEffect");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_138,"controlSource");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_11c,"controlDestination");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_100,"envelope");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_e4,"param");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_c8,"paramController");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_ac,"newPatch");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_90,"randomPlay");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_74,"relativePosition");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_58,"dopplerOff");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_3c,"stop");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,"addGroup");
  iVar1 = thunk_FUN_00494e6c(0xc);
  iVar3 = 0;
  if (iVar1 == 0) {
    DAT_00d3b09c = 0;
  }
  else {
    DAT_00d3b09c = FUN_00914847();
  }
  pbVar4 = local_288;
  do {
    piVar2 = (int *)FUN_00914763(pbVar4);
    *piVar2 = iVar3;
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 0x1c;
  } while (iVar3 < 0x17);
  thunk_FUN_00417ee8(local_288,0x1c,0x17,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  return;
}


