/*
 * Program: BF1942_r.exe
 * Function: FUN_007ae479
 * Entry: 007ae479
 * Naming: address-based
 */


undefined4 FUN_007ae479(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar8;
  uint uVar9;
  int in_ECX;
  int *piVar10;
  undefined1 *puStack_270;
  undefined4 uStack_268;
  undefined1 *puStack_264;
  char *pcStack_260;
  char *pcStack_25c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  int local_c;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_64,"BFMenu\\CampaignMenu.cpp");
  local_c = FUN_006018db();
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf();
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                           "loading campaign: ");
  std::operator<<(pbVar3,pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
  pbStack_258 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (*(int *)(in_ECX + 8) + 0x10);
  iVar7 = *DAT_00c54414;
  pcStack_25c = (char *)0x7ae5cc;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  pcStack_25c = (char *)0x7ae5d4;
  pcStack_25c = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar2);
  pcStack_260 = "save/%s/%d/campaign.con";
  uStack_268 = 0x7ae5e0;
  puStack_264 = (undefined1 *)&uStack_254;
  FUN_00601cbf();
  pbStack_258 = local_9c;
  pcStack_25c = (char *)0x7ae5f2;
  thunk_FUN_0047629d();
  local_5 = (**(code **)(iVar7 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  *(undefined1 *)(in_ECX + 0x70) = 0;
  if (local_5 == '\0') {
    thunk_FUN_0046fa90();
    thunk_FUN_00475979();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
    *(undefined1 *)(in_ECX + 0x70) = 1;
  }
  FUN_008e8c9b();
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x80);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_0047087d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar2,pbVar4);
  *(undefined1 *)(in_ECX + 0x72) = 0;
  local_10 = 0x3f800000;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (pbVar2);
  if ((bVar1) && (*(char *)(in_ECX + 0x70) != '\0')) {
    thunk_FUN_0047d62e();
    thunk_FUN_00475979();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_0047087d();
  }
  else {
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (pbVar2);
    if (!bVar1) goto LAB_007ae727;
    *(undefined1 *)(in_ECX + 0x72) = 1;
    local_10 = 0x3f000000;
    iVar7 = thunk_FUN_004732a2();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(*(int *)(iVar7 + 4) + 4) + 8);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar2,pbVar4);
LAB_007ae727:
  local_c = 0;
  piVar10 = (int *)0x0;
  if ((undefined4 *)DAT_00d16f88[3] != (undefined4 *)0x0) {
    piVar10 = *(int **)DAT_00d16f88[3];
  }
  if (piVar10 != (int *)DAT_00d16f88[3]) {
    do {
      local_c = piVar10[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(local_c + 0x1c));
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x80));
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_48);
      iVar7 = _stricmp(pcVar6,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      if (iVar7 == 0) break;
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)DAT_00d16f88[3]);
  }
  *DAT_00d16f88 = local_c;
  if (*DAT_00d16f88 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)*DAT_00d16f88);
    pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_0060237b();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0x2c),pbVar8);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)local_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_80,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*DAT_00d16f88 + 0x1c));
    iVar7 = thunk_FUN_004732a2();
    if (*(undefined4 **)(iVar7 + 4) == (undefined4 *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)**(undefined4 **)(iVar7 + 4);
    }
    iVar7 = thunk_FUN_004732a2();
    if (piVar10 != *(int **)(iVar7 + 4)) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(piVar10 + 2));
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_80);
        pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_64);
        iVar7 = _stricmp(pcVar6,pcVar5);
        if (iVar7 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          break;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,local_64);
        while (uVar9 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::find(local_2c,"_",0), uVar9 != 0xffffffff) {
          uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find_first_of(local_2c,"_",0);
          uStack_24c = 0x7ae885;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
                    (local_2c,uVar9,1," ");
        }
        puStack_270 = (undefined1 *)&uStack_268;
        uStack_24c = 0x3f800000;
        FUN_0060237b();
        puStack_270 = (undefined1 *)0x7ae8d9;
        FUN_008e87c8();
        uStack_24c = 0x3f800000;
        puStack_270 = (undefined1 *)0x7ae900;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_268,local_2c);
        puStack_270 = (undefined1 *)0x7ae90a;
        FUN_008e8665();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        piVar10 = (int *)*piVar10;
        iVar7 = thunk_FUN_004732a2();
      } while (piVar10 != (int *)*(int *)(iVar7 + 4));
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*DAT_00d16f88 + 0x54));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xc),local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    iVar7 = **(int **)(in_ECX + 0x28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xc));
    (**(code **)(iVar7 + 0x54))();
    uStack_24c = 0x3f800000;
    uStack_250 = 0x3f800000;
    uStack_254 = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&puStack_270,
               (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)(in_ECX + 0x2c));
    FUN_008e87c8(0);
    uStack_24c = 0x3f800000;
    uStack_250 = 0x3f800000;
    uStack_254 = 0x3f800000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_270,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               *DAT_00d16f88);
    FUN_008e8665(2);
    FUN_008e46c0();
    uStack_24c = 0x7ae9fc;
    (**(code **)(**(int **)(in_ECX + 0x78) + 0x70))();
    FUN_008e7c79();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  }
  if (local_5 == '\0') {
    FUN_007adcd3();
  }
  return 1;
}


