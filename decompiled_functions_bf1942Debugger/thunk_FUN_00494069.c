/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00494069
 * Entry: 00407c5c
 * Naming: address-based
 */


char * thunk_FUN_00494069(void)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  char **appcStack_1c [5];
  uint uStack_8;
  
  FUN_00493669();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  thunk_FUN_00493edb();
  puVar1 = *(undefined4 **)(DAT_00c1ddf0 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar1;
  }
  if (puVar4 != puVar1) {
    do {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_3c,(char *)(puVar4 + 3));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (abStack_20,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
      pcVar3 = (char *)thunk_FUN_0049304c(&DAT_00af68a0);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_58,pcVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (abStack_20,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != *(undefined4 **)(DAT_00c1ddf0 + 4));
  }
  if (uStack_8 < 0x10) {
    appcStack_1c[0] = (char **)appcStack_1c;
  }
  pcVar3 = _strdup((char *)appcStack_1c[0]);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return pcVar3;
}


