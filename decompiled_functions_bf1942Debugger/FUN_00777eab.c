/*
 * Program: BF1942_r.exe
 * Function: FUN_00777eab
 * Entry: 00777eab
 * Naming: address-based
 */


undefined4 FUN_00777eab(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *_Str;
  int in_ECX;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [8];
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10 [3];
  
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x777ec4;
  FUN_008e531c();
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x777ed2;
  FUN_008e531c();
  if (*(int *)(DAT_00c059c0 + 4) != 0) {
    iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_30,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(*(int *)(in_ECX + 8) + 0x18));
    if (iVar3 == 0) {
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_4c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(*(int *)(in_ECX + 8) + 0x34));
      if (iVar3 == 0) goto LAB_00778012;
    }
    iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_30,"");
    if (iVar3 == 0) {
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_4c,"");
      if (iVar3 == 0) goto LAB_00778012;
    }
    uStack_98 = 0x777f41;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_90,local_30);
    FUN_00775a9a();
    uStack_98 = 0x777f58;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_90,local_4c);
    FUN_00775ab5();
    FUN_00779ce6();
    uStack_88 = FUN_008e3ea4();
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_10;
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_14;
    uStack_8c = 8;
    uStack_90 = 0x777f8d;
    FUN_008e5805();
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_10[0];
    pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_14;
    uStack_a8 = 0x777fb9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0,"9999");
    uStack_a8 = 8;
    uStack_ac = 0x777fc4;
    FUN_008e888b();
    _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_4c);
    atoi(_Str);
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x777fe1;
    FUN_00777a4f();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"gamespy")
    ;
    pbStack_80 = local_30;
    pbStack_84 = local_68;
    uStack_88 = 0x778009;
    FUN_004bdf87();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  }
LAB_00778012:
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77801f;
  bVar1 = std::operator!=(local_30,"");
  if (bVar1) {
    pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x77802c;
    bVar1 = std::operator!=(local_4c,"");
    if (bVar1) {
      FUN_0077bb91();
    }
  }
  pbStack_80 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77804d;
  FUN_0077a1a7();
  uStack_98 = 0x77805c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_90,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_ac,local_30);
  cVar2 = FUN_007779d4();
  *(char *)(in_ECX + 0x2ed) = '\x01' - (cVar2 != '\0');
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return 1;
}


