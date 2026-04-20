/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5b31
 * Entry: 007a5b31
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_007a5b31(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  char local_5;
  
  local_c = in_ECX;
  if (*(undefined4 **)(in_ECX + 0xc) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0xc);
  }
  do {
    if (puVar3 == *(undefined4 **)(in_ECX + 0xc)) {
      return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             puVar3[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,pbVar1 + 0x1c);
    iVar2 = FUN_00601cf4();
    if (iVar2 == 0) {
LAB_007a5ba0:
      local_5 = '\x01';
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,pbVar1);
      iVar2 = FUN_00601cf4();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      in_ECX = local_c;
      if (iVar2 == 0) goto LAB_007a5ba0;
      local_5 = '\0';
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    if (local_5 != '\0') {
      return pbVar1;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}


