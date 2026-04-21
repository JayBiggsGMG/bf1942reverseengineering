// Function: FUN_006a0f30
// Address: 006a0f30


undefined4 __fastcall FUN_006a0f30(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *_Str;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_78;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a0f46;
  FUN_007d0a10();
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a0f55;
  FUN_007d0a10();
  if (*(int *)(DAT_0095f2e0 + 4) != 0) {
    iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(*(int *)(param_1 + 8) + 0x18));
    if (iVar3 == 0) {
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(*(int *)(param_1 + 8) + 0x34));
      if (iVar3 == 0) goto LAB_006a10c9;
    }
    iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_54,"");
    if (iVar3 == 0) {
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_38,"");
      if (iVar3 == 0) goto LAB_006a10c9;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (*(int *)(param_1 + 8) + 0x18),local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (*(int *)(param_1 + 8) + 0x34),local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_006a3170();
    uStack_80 = FUN_00412340();
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_5c;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_58;
    uStack_84 = 8;
    uStack_88 = 0x6a1043;
    FUN_007d10b0();
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 uStack_5c;
    pbStack_7c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 uStack_58;
    uStack_a0 = 0x6a1067;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98,"9999");
    uStack_a0 = 8;
    uStack_a4 = 0x6a1072;
    FUN_007d4980();
    _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_38);
    atoi(_Str);
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6a1093;
    FUN_006a0d20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy")
    ;
    pbStack_78 = local_54;
    pbStack_7c = local_1c;
    uStack_80 = 0x6a10bf;
    FUN_0046fb00();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
LAB_006a10c9:
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a10db;
  bVar1 = std::operator!=(local_54,"");
  if (bVar1) {
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6a10ee;
    bVar1 = std::operator!=(local_38,"");
    if (bVar1) {
      FUN_006a52d0();
    }
  }
  pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a1112;
  FUN_006a3690();
  uStack_90 = 0x6a1122;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_88,local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_a4,local_54);
  cVar2 = FUN_006a0c70();
  *(char *)(param_1 + 0x2ed) = '\x01' - (cVar2 != '\0');
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return 1;
}


