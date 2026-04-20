/*
 * Program: BF1942_r.exe
 * Function: FUN_0077af65
 * Entry: 0077af65
 * Naming: address-based
 */


undefined4 FUN_0077af65(void)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [8];
  undefined4 uStack_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77af82;
  FUN_008e531c();
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77af90;
  FUN_008e531c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_90,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(DAT_00d07898 + 0x20) + 0x18));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_74,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(DAT_00d07898 + 0x20) + 0x34));
  if (*(int *)(DAT_00c059c0 + 4) != 0) {
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_20,local_90);
    if (iVar2 == 0) {
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_3c,local_74);
      if (iVar2 == 0) goto LAB_0077b0a3;
    }
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_20,"");
    if (iVar2 == 0) {
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_3c,"");
      if (iVar2 == 0) goto LAB_0077b0a3;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_b4,local_20);
    FUN_00775a9a();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_b4,local_3c);
    FUN_00775ab5();
    FUN_00779cd2();
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x77b072;
    FUN_004be6f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,(char *)&PTR_DAT_00af4dc4);
    pbStack_a4 = local_20;
    pbStack_a8 = local_58;
    uStack_ac = 0x77b09a;
    FUN_004bdf87();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
LAB_0077b0a3:
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77b0b0;
  bVar1 = std::operator!=(local_20,"");
  if (bVar1) {
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x77b0bd;
    bVar1 = std::operator!=(local_3c,"");
    if (bVar1) {
      FUN_0077bb91();
    }
  }
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77b0e3;
  FUN_0077a1a7();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


