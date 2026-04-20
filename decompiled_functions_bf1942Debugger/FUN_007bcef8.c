/*
 * Program: BF1942_r.exe
 * Function: FUN_007bcef8
 * Entry: 007bcef8
 * Naming: address-based
 */


undefined4 FUN_007bcef8(void)

{
  char cVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar2;
  undefined1 auStack_98 [20];
  undefined4 uStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [16];
  undefined4 uStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x4;
  pbStack_68 = local_20;
  uStack_6c = 0x7bcf10;
  FUN_008e531c();
  pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
  pbStack_68 = local_20;
  uStack_6c = 0x7bcf21;
  cVar1 = thunk_FUN_004731a3();
  if (cVar1 == '\0') {
    pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7bcf2e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7bcf39;
    thunk_FUN_00492065();
    uStack_84 = 0x7bcf48;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,local_3c);
    FUN_0077e1a1();
    this = local_3c;
  }
  else {
    pbStack_64 = local_20;
    pbStack_68 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7bcf72;
    cVar1 = thunk_FUN_004731a8();
    if (cVar1 != '\0') {
      if (*(int *)(DAT_00c1de90 + 0x6dc) == -1) {
LAB_007bcfe2:
        uStack_84 = 0x7bcff1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_7c,local_20);
        FUN_00601cbf(auStack_98,"+goToInterface 8");
        thunk_FUN_0048ca01();
      }
      else {
        uVar2 = 0;
        if (*(int *)(in_ECX + 0x4c) != 0) {
          if (*(int *)(in_ECX + 0x4c) == 2) {
            if (*(char *)(in_ECX + 0x50) != '\0') {
              pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)0x7bcfdd;
              FUN_007bce06();
              goto LAB_007bd010;
            }
            *(undefined4 *)(in_ECX + 0x4c) = 0;
          }
          goto LAB_007bcfe2;
        }
        *(undefined1 *)(in_ECX + 0x50) = 0;
        *(undefined4 *)(in_ECX + 0x4c) = 1;
      }
      uVar2 = 1;
      goto LAB_007bd010;
    }
    pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7bcf7f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7bcf8a;
    thunk_FUN_00492065();
    uStack_84 = 0x7bcf99;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,local_58);
    FUN_0077e1a1();
    this = local_58;
  }
  pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7bcf5c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  uVar2 = 0;
LAB_007bd010:
  pbStack_64 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7bd019;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


