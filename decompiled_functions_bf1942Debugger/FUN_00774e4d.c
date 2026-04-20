/*
 * Program: BF1942_r.exe
 * Function: FUN_00774e4d
 * Entry: 00774e4d
 * Naming: address-based
 */


undefined4 FUN_00774e4d(void)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e531c(local_20,3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xdc),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x118),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xdc));
  *(undefined1 *)(in_ECX + 0x134) = *(undefined1 *)(in_ECX + 0xd0);
  *(undefined1 *)(in_ECX + 0x135) = *(undefined1 *)(in_ECX + 0xd1);
  *(undefined1 *)(in_ECX + 0x136) = *(undefined1 *)(in_ECX + 0xd2);
  *(undefined1 *)(in_ECX + 0x138) = *(undefined1 *)(in_ECX + 0xd4);
  *(undefined1 *)(in_ECX + 0x139) = *(undefined1 *)(in_ECX + 0xd5);
  *(undefined1 *)(in_ECX + 0x13a) = *(undefined1 *)(in_ECX + 0xd6);
  FUN_00773bdc();
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0xc));
  if ((((!bVar1) ||
       (bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x2c)), !bVar1)) ||
      (bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x54)), !bVar1)) ||
     ((bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x7c)), !bVar1 ||
      (bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x9c)), !bVar1)))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    cVar2 = FUN_00774964(local_20);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  cVar2 = *(char *)(in_ECX + 0xd3);
  if (*(char *)(in_ECX + 0x137) == cVar2) {
    cVar2 = FUN_00774351();
    if (cVar2 != '\0') {
      FUN_00778c49();
    }
  }
  else {
    *(char *)(in_ECX + 0x137) = cVar2;
    FUN_00777617(cVar2);
  }
  return 1;
}


