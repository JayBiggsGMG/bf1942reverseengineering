/*
 * Program: BF1942_r.exe
 * Function: FUN_007754b0
 * Entry: 007754b0
 * Naming: address-based
 */


undefined1 FUN_007754b0(void)

{
  bool bVar1;
  char cVar2;
  int in_ECX;
  undefined1 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  undefined4 uStack_1c;
  
  uStack_1c = 0x7754ca;
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x54),"");
  if (bVar1) {
    uStack_34 = 0x7754df;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000058);
    uStack_34 = *(undefined4 *)(in_ECX + 0x78);
    uStack_38 = 0x7754ec;
    cVar2 = FUN_007743ee();
    if (cVar2 != '\0') goto LAB_007754f7;
LAB_007754f0:
    uVar3 = 0;
  }
  else {
LAB_007754f7:
    uStack_1c = 0x7754fe;
    bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0xc),"");
    if (bVar1) {
      uStack_34 = 0x775513;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0xc));
      cVar2 = FUN_00775423();
      if (cVar2 == '\0') goto LAB_007754f0;
    }
    uStack_1c = 0x775534;
    bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x2c),"");
    if (bVar1) {
      uStack_34 = 0x775549;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000020);
      uStack_34 = *(undefined4 *)(in_ECX + 0x50);
      uStack_38 = 0x775556;
      cVar2 = FUN_007743ee();
      if (cVar2 == '\0') goto LAB_007754f0;
    }
    uStack_1c = 0x775561;
    bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x7c),"");
    if (bVar1) {
      uStack_34 = 0x775576;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000003c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x7c));
      cVar2 = FUN_00775423();
      if (cVar2 == '\0') goto LAB_007754f0;
    }
    uStack_1c = 0x77559e;
    bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x9c),"");
    if (bVar1) {
      uStack_34 = 0x7755b3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000074);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x9c));
      cVar2 = FUN_00775423();
      if (cVar2 == '\0') goto LAB_007754f0;
    }
    uVar3 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000003c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000058);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000074);
  return uVar3;
}


