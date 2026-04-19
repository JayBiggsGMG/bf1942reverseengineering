// Function: FUN_00450f50
// Address: 00450f50


undefined4 __fastcall FUN_00450f50(int param_1)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  char *pcVar4;
  BOOL BVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_45c [4];
  undefined4 uStack_458;
  undefined4 uStack_454;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_434;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_430;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_42c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_428;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_424;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_408 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3f8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3ec [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3dc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3d0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3a4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_398 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_388 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_37c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_36c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_360 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_350 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_344 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_334 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_328 [28];
  undefined1 local_30c [220];
  undefined1 local_230 [524];
  undefined4 uStack_24;
  
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0x508);
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                local_230;
  DAT_00971ea8 = 1;
  pbStack_428 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450f77;
  FUN_0044e3e0();
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450f7f;
  FUN_0044e550();
  FUN_0040b050();
  *(undefined4 *)(param_1 + 0x6e8) = 0;
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450fa4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3b4,"");
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450fb3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3d0,"");
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450fc5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_398,"");
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450fd7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_344,"");
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450fe9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_360,"");
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x450ffb;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_37c,"");
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x45100d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_328,"");
  pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x45101c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_408,"");
  iVar6 = *DAT_009a9420;
  pbStack_424 = local_3b4;
  pbStack_428 = local_3d0;
  pbStack_42c = local_398;
  pbStack_430 = local_344;
  pbStack_434 = local_360;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_3ec,"Settings/");
  std::operator+(abStack_45c,pbVar2);
  FUN_00445ad0(local_30c);
  (**(code **)(iVar6 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_334);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffbec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_430);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_350);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_388);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_36c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3dc);
  pcVar1 = "_";
  do {
    pcVar4 = pcVar1;
    pcVar1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  uStack_454 = 0x451138;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar7,"_",0,(uint)(pcVar4 + -0x8c3918));
  if (uVar3 != *(uint *)npos_exref) {
    do {
      pcVar1 = "_";
      do {
        pcVar4 = pcVar1;
        pcVar1 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      uStack_454 = 0x451168;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find_first_of(pbVar7,"_",0,(uint)(pcVar4 + -0x8c3918));
      uStack_454 = 0x451178;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
                (pbVar7,uVar3,1," ");
      pcVar1 = "_";
      do {
        pcVar4 = pcVar1;
        pcVar1 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      uStack_454 = 0x451198;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(pbVar7,"_",0,(uint)(pcVar4 + -0x8c3918));
    } while (uVar3 != *(uint *)npos_exref);
  }
  if (*(uint *)(param_1 + 0x51c) == 0) {
    pbStack_434 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x10;
    BVar5 = GetComputerNameA((LPSTR)&pbStack_430,(LPDWORD)&pbStack_434);
    if (BVar5 == 0) {
      pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    DAT_008c37b8;
      pbStack_42c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    PTR_LAB_008c37bc;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3dc,"BFMainNewRend\\Setup.cpp");
      uStack_454 = 5;
      uStack_458 = 0x45121e;
      iVar6 = FUN_005821a0();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Couldn\'t look up hostname, using \"unknown\" instead.");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f8);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar7,(char *)&pbStack_430);
  }
  else if (0x1f < *(uint *)(param_1 + 0x51c)) {
    uStack_454 = 0x451274;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr(pbVar7,(uint)&stack0xfffffbec,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar7,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffbec);
  }
  if (0x1e < *(uint *)(param_1 + 0x580)) {
    uStack_454 = 0x4512a6;
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x56c),(uint)&stack0xfffffbec,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x56c),pbVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffbec);
  }
  if ((*(char *)(param_1 + 0x2d4) != '\0') || (*(char *)(param_1 + 0x2d5) != '\0')) {
    *(undefined1 *)(param_1 + 0x3ee) = 0;
    *(undefined1 *)(param_1 + 0x524) = 0;
  }
  *(undefined1 *)(param_1 + 0x3ee) = 0;
  *(undefined1 *)(param_1 + 0x726) = 0;
  DAT_00971ea8 = 0;
  FUN_0040ae10();
  return uStack_24;
}


