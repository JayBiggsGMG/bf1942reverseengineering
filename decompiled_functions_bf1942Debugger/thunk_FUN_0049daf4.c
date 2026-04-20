/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049daf4
 * Entry: 004048d6
 * Naming: address-based
 */


void thunk_FUN_0049daf4(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  int in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  int iStack_8;
  
  DAT_00c6b1d4 = 0;
  if ((DAT_00c73fdc != in_ECX) || (DAT_00c73fe0 != in_EDX)) {
    DAT_00c73fdc = in_ECX;
    DAT_00c73fe0 = in_EDX;
    iStack_8 = in_EDX;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iStack_c = FUN_006018db(0,abStack_28,0xbf,abStack_44);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_c + 0x40),pbVar3
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,iStack_8);
    in_EDX = iStack_8;
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar1 = FUN_006018db(0,abStack_44,0xc0,abStack_28);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,iStack_8);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      in_EDX = iStack_8;
    }
  }
  if (*(char *)(DAT_00c6b25c + 4) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 4;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 4) = 1;
  }
  *(int *)(DAT_00c6b25c + 0x354) = in_ECX;
  *(int *)(DAT_00c6b25c + 0x358) = in_EDX;
  return;
}


