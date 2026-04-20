/*
 * Program: BF1942_r.exe
 * Function: FUN_007766e8
 * Entry: 007766e8
 * Naming: address-based
 */


undefined1 FUN_007766e8(void)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  undefined1 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [8];
  undefined4 uStack_104;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f0 [8];
  undefined4 uStack_e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_e4;
  char *pcStack_e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(*(int *)(DAT_00d07898 + 0x34) + 8) != '\0') {
    *(undefined1 *)(*(int *)(DAT_00d07898 + 0x34) + 8) = 0;
    return 1;
  }
  if ((*(int *)(DAT_00c1de90 + 0x6dc) != -1) && (*(int *)(in_ECX + 0x14) == 0)) {
    *(undefined4 *)(in_ECX + 0x14) = 1;
    return 1;
  }
  if (*(int *)(in_ECX + 0x14) == 2) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xc;
  pbStack_dc = local_74;
  pcStack_e0 = (char *)0x776746;
  FUN_008e531c();
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xd;
  pbStack_dc = local_90;
  pcStack_e0 = (char *)0x776754;
  FUN_008e531c();
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x77675d;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_74);
  if (bVar1) {
    uVar5 = 1;
    goto LAB_007769ac;
  }
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x776775;
  FUN_007ab7f3();
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x12;
  pbStack_dc = local_ac;
  pcStack_e0 = (char *)0x776783;
  FUN_008e531c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0,local_ac);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_0047a9d5();
  if (DAT_00c06104 == (int *)0x0) {
    pbStack_d8 = local_20;
    pbStack_dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7767b7;
    thunk_FUN_00417eca();
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7767c0;
    iVar4 = FUN_00601cf4();
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7767d1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (iVar4 != 0) goto LAB_007767d5;
LAB_007767e6:
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x40) = 0;
    uStack_104 = 0x77680d;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_20,(char *)local_74);
    std::operator+(abStack_f0,pbVar3);
    FUN_00776567();
LAB_0077699b:
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7769a1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar5 = 1;
  }
  else {
LAB_007767d5:
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7767e2;
    cVar2 = thunk_FUN_00492dae();
    if (cVar2 != '\0') goto LAB_007767e6;
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1
    ;
    pcStack_e0 = (char *)0x776837;
    pbStack_dc = pbVar3;
    cVar2 = thunk_FUN_004731a3();
    if (cVar2 != '\0') {
      pbStack_dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x776884;
      pbStack_d8 = pbVar3;
      cVar2 = thunk_FUN_004731a8();
      if (cVar2 == '\0') {
        pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x776891;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x77689b;
        thunk_FUN_00492065();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_f0,local_3c);
        FUN_0077e1a1();
        pbVar3 = local_3c;
        goto LAB_0077686b;
      }
      *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 2;
      *(undefined1 *)(DAT_00c1c248 + 0x3ee) = 0;
      pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x7768de;
      pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_90);
      pbStack_dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x7768e8;
      pbStack_dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_74);
      pbStack_e4 = local_20;
      pcStack_e0 = "+joinServer %s:%s +isInternet 1";
      uStack_e8 = 0x7768f7;
      FUN_00601cbf();
      if (DAT_00c06104 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_f0,pbVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_10c,local_20);
        thunk_FUN_0048ca01();
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_f0,pbVar3);
        (**(code **)(*DAT_00c06104 + 0x120))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58," +reconnectPassword ");
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_3c,local_20);
        std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffef0,pbVar3);
        thunk_FUN_0048ca01();
        pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x776986;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x77698f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x776998;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
      }
      goto LAB_0077699b;
    }
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x776844;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x77684e;
    thunk_FUN_00492065();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_f0,local_58);
    FUN_0077e1a1();
    pbVar3 = local_58;
LAB_0077686b:
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x776871;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
    uVar5 = 0;
  }
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7769ac;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
LAB_007769ac:
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7769b5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7769be;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  return uVar5;
}


