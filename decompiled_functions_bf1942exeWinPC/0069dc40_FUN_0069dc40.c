// Function: FUN_0069dc40
// Address: 0069dc40


undefined4 __fastcall FUN_0069dc40(int param_1)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007d0a10(local_1c,3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xdc),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x118),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xdc));
  *(undefined1 *)(param_1 + 0x134) = *(undefined1 *)(param_1 + 0xd0);
  *(undefined1 *)(param_1 + 0x135) = *(undefined1 *)(param_1 + 0xd1);
  *(undefined1 *)(param_1 + 0x136) = *(undefined1 *)(param_1 + 0xd2);
  *(undefined1 *)(param_1 + 0x138) = *(undefined1 *)(param_1 + 0xd4);
  *(undefined1 *)(param_1 + 0x139) = *(undefined1 *)(param_1 + 0xd5);
  *(undefined1 *)(param_1 + 0x13a) = *(undefined1 *)(param_1 + 0xd6);
  FUN_0069c4d0();
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0xc));
  if (bVar1) {
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x2c));
    if (bVar1) {
      bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x54));
      if (bVar1) {
        bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x7c));
        if (bVar1) {
          bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x9c));
          if (bVar1) goto LAB_0069dd44;
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  cVar2 = FUN_0069d640(local_1c);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
LAB_0069dd44:
  cVar2 = *(char *)(param_1 + 0xd3);
  if (*(char *)(param_1 + 0x137) != cVar2) {
    *(char *)(param_1 + 0x137) = cVar2;
    FUN_006a0860(cVar2);
    return 1;
  }
  cVar2 = FUN_0069ce40();
  if (cVar2 != '\0') {
    FUN_006a1e70();
  }
  return 1;
}


