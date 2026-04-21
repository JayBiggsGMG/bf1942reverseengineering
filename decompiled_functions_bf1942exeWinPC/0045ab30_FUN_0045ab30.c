// Function: FUN_0045ab30
// Address: 0045ab30


char * FUN_0045ab30(void)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [4];
  char **local_d8 [5];
  uint local_c4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  char local_88 [64];
  char local_48 [68];
  
  FUN_0045a450();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  FUN_0045a900();
  puVar1 = *(undefined4 **)(DAT_00973578 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar1;
  }
  if (puVar4 != puVar1) {
    do {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_a4,(char *)(puVar4 + 3));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_dc,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
      if (puVar4[2] == 1) {
        sprintf(local_88,"%f",(double)(float)puVar4[10]);
        pcVar3 = local_88;
LAB_0045abf2:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar4 + 0xb),pcVar3);
      }
      else if (puVar4[2] == 0) {
        sprintf(local_48,"%d");
        pcVar3 = local_48;
        goto LAB_0045abf2;
      }
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_c0,(char *)(puVar4 + 0xb));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_dc,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != *(undefined4 **)(DAT_00973578 + 4));
  }
  if (local_c4 < 0x10) {
    local_d8[0] = (char **)local_d8;
  }
  pcVar3 = _strdup((char *)local_d8[0]);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  return pcVar3;
}


