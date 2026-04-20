/*
 * Program: BF1942_r.exe
 * Function: FUN_00779b00
 * Entry: 00779b00
 * Naming: address-based
 */


void FUN_00779b00(void)

{
  int iVar1;
  char *_Str;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [12];
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar3 = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  iVar1 = FUN_008e46c0();
  if (0 < iVar1) {
    do {
      uStack_50 = 7;
      pbStack_54 = local_3c;
      uStack_58 = 0x779b3e;
      FUN_008e52d9();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_64,local_3c);
      FUN_00775b15(0);
      _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
      uStack_50 = 0x779b72;
      iVar1 = atoi(_Str);
      *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + iVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_008e46c0();
    } while (iVar3 < iVar1);
  }
  uVar2 = FUN_008e46c0();
  *(undefined4 *)(in_ECX + 0x50) = uVar2;
  *(undefined4 *)(in_ECX + 0x54) = uVar2;
  return;
}


