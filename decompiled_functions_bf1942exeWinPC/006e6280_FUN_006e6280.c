// Function: FUN_006e6280
// Address: 006e6280


undefined4 __fastcall FUN_006e6280(int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 uStack_5e0;
  char *pcVar10;
  LPSECURITY_ATTRIBUTES p_Var11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5a8 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_590 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_57c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_574 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_570 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_544 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_540 [20];
  int iStack_52c;
  undefined4 uStack_528;
  undefined4 *puStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_508 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4f0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4ec [32];
  int local_4cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c8 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4b0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_490 [28];
  char cStack_474;
  undefined4 uStack_470;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_450 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_434 [16];
  char acStack_424 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_41c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_418 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_400 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3e0 [28];
  undefined1 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_384 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_374 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_368 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_330 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_318 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_314 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2f8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2e8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2e0 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_288 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_278 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_26c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_250 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_240 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_218 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_200 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [32];
  char local_100 [256];
  
  if (*(char *)(DAT_00973ab8 + 0x7ce) != '\0') {
    return 1;
  }
  local_4cc = param_1;
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_006d5040();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3a0,pbVar4);
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c,local_100);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0x2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar4,local_58c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c);
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c,"Custom");
  FUN_00581520();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c);
  bVar2 = std::operator!=(pbVar4,local_508);
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffa2c,pbVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_006e51b0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar4,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"/",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"\\",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,".",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"*",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"?",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"\"",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,":",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"<",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,">",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"|",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"\'",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,";",0);
  if ((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) {
    bVar1 = true;
  }
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar4,"!",0);
  if (((0 < (int)uVar6) && (bVar2 = std::operator!=(pbVar4,local_508), bVar2)) || (bVar1 != false))
  {
    *(undefined4 *)(param_1 + 0x4c) = 1;
    goto LAB_006e7712;
  }
  iVar7 = FUN_00580ef0();
  if (iVar7 == 0) {
    pcVar10 = "Custom";
LAB_006e65fd:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar4,pcVar10);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58c,"Default");
    FUN_00581520();
    iVar7 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c);
    if (iVar7 == 0) {
      pcVar10 = "Default";
      goto LAB_006e65fd;
    }
  }
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431e0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_450,pbVar4);
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4ec,"Settings/Profiles");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_540,local_450);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_570,pbVar4);
  std::operator+(local_5a8,pbVar4);
  cVar3 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c);
  if (cVar3 == '\0') {
    FUN_00443c90();
    FUN_004431e0();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_570,(char *)local_58c);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_5a8,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_450,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
  }
  else {
    FUN_00583870();
    iVar7 = *DAT_009a2380;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c,"/");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4ec,"Settings/Profiles");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_540,local_450);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_570,pbVar4);
    std::operator+(local_5a8,pbVar4);
    (**(code **)(iVar7 + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_540,"Settings/Profiles");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004431e0();
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_570,pbVar4);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_5a8,pbVar4);
  std::operator+(abStack_418,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec);
  cVar3 = (**(code **)(*DAT_009a2380 + 0x10))();
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_590,"/");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_4f0,"Settings/Profiles");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_544,
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&uStack_454);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_574,pbVar4);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0xfffffa54,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_41c,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffa54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_574);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_544);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_590);
  }
  else {
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_004431e0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_454,pbVar4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_544,"/");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (abStack_574,"Settings/Profiles");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0xfffffa54,pbVar4);
  std::operator+(abStack_400,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffa54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_574);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_544);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4f0,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_544,"Settings/Profiles");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_574,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&uStack_454);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0xfffffa54,pbVar4);
  std::operator+(abStack_4b0,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffa54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_574);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_544);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4f0);
  cVar3 = (**(code **)(*DAT_009a2380 + 0x10))();
  if (cVar3 == '\0') {
    puStack_510 = (undefined4 *)FUN_0045baf0();
    if (puStack_510 != (undefined4 *)0x0) {
      *puStack_510 = puStack_510;
    }
    if (puStack_510 + 1 != (undefined4 *)0x0) {
      puStack_510[1] = puStack_510;
    }
    uStack_50c = 0;
    (**(code **)(*DAT_009a2380 + 0x28))();
    FUN_00583840();
    cVar3 = FUN_00583a20();
    if (cVar3 == '\0') {
      FUN_00443c90();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_4c8,"/Battlefield 1942/");
      p_Var11 = (LPSECURITY_ATTRIBUTES)0x0;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5a8,local_58c);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar4);
      pcVar9 = CreateDirectoryA_exref;
      CreateDirectoryA(pcVar10,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
      p_Var11 = (LPSECURITY_ATTRIBUTES)0x0;
      pcVar10 = (char *)std::operator+(local_570,local_58c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5a8,pcVar10);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar4);
      CreateDirectoryA(pcVar10,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
      p_Var11 = (LPSECURITY_ATTRIBUTES)0x0;
      FUN_004431e0();
      pcVar10 = (char *)std::operator+(local_540,local_58c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_570,pcVar10);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5a8,pbVar4);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar4);
      CreateDirectoryA(pcVar10,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
      p_Var11 = (LPSECURITY_ATTRIBUTES)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_434,"/Settings/");
      FUN_004431e0();
      pcVar10 = (char *)std::operator+(local_4ec,local_58c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_540,pcVar10);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_570,pbVar4);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5a8,pbVar4);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar4);
      CreateDirectoryA(pcVar10,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_434);
      p_Var11 = (LPSECURITY_ATTRIBUTES)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4ec,"/Settings/Profiles/");
      FUN_004431e0();
      pcVar10 = (char *)std::operator+(local_540,local_58c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_570,pcVar10);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5a8,pbVar4);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_434,pbVar4);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar4);
      CreateDirectoryA(pcVar10,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_434);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec);
      p_Var11 = (LPSECURITY_ATTRIBUTES)0x0;
      FUN_004431e0();
      pcVar10 = (char *)std::operator+(local_540,local_58c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_570,pcVar10);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5a8,pbVar4);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_434,pbVar4);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar4);
      CreateDirectoryA(pcVar10,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_434);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c8);
      pbVar4 = local_58c;
    }
    else {
      FUN_00583870();
      (**(code **)(*DAT_009a2380 + 0x14))();
      p_Var11 = (LPSECURITY_ATTRIBUTES)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_570,"/");
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5a8,abStack_4ac);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar4);
      pcVar9 = CreateDirectoryA_exref;
      CreateDirectoryA(pcVar10,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5a8);
      pbVar4 = local_570;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    if (puStack_510 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)*puStack_510;
    }
    puStack_518 = puVar8;
    if (puVar8 != puStack_510) {
      do {
        puStack_518 = puVar8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_490,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar8 + 2));
        uStack_470 = puVar8[10];
        uStack_468 = puVar8[0xc];
        cStack_474 = *(char *)(puVar8 + 9);
        uStack_464 = puVar8[0xd];
        uStack_460 = puVar8[0xe];
        uStack_45c = puVar8[0xf];
        uStack_458 = puVar8[0x10];
        uStack_454 = puVar8[0x11];
        if (cStack_474 == '\0') {
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(abStack_434,(char *)abStack_418);
          std::operator+(local_4ec,pbVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_434)
          ;
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(abStack_170,(char *)abStack_3fc);
          std::operator+(local_58c,pbVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_170)
          ;
          FUN_00583840();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_5e0,local_58c);
          FUN_00445c40(abStack_384);
          FUN_00583a20();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_384)
          ;
          FUN_00583870();
          iVar7 = *DAT_009a2380;
          uStack_5e0 = 0x6e6fc8;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffa28,local_58c);
          uStack_5e0 = 0x6e6fdb;
          FUN_00445c40();
          (**(code **)(iVar7 + 0x1c))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138)
          ;
          FUN_00583850();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec);
        }
        else {
          FUN_00583840();
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(abStack_18c,(char *)abStack_4ac);
          std::operator+(abStack_34c,pbVar4);
          cVar3 = FUN_00583a20();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c)
          ;
          if (cVar3 == '\0') {
            FUN_00443c90();
            FUN_004431e0();
            std::operator+((char *)local_540,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)"/Battlefield 1942/");
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_154,local_570);
            pcVar10 = (char *)std::operator+(abStack_26c,pbVar4);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_1c4,pcVar10);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_2a4,pbVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (pbVar4);
            (*pcVar9)();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_2b0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1d0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_278);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_160);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_54c);
            pbVar4 = abStack_57c;
          }
          else {
            FUN_00583870();
            iVar7 = *DAT_009a2380;
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_1fc,(char *)abStack_4ac);
            std::operator+(abStack_314,pbVar4);
            (**(code **)(iVar7 + 0x14))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_318);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_200);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_120,(char *)abStack_4b0);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_2e0,pbVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (pbVar4);
            (*pcVar9)();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_2e8);
            pbVar4 = abStack_128;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
          iStack_52c = FUN_0045baf0();
          if (iStack_52c != 0) {
            *(int *)iStack_52c = iStack_52c;
          }
          if ((int *)(iStack_52c + 4) != (int *)0x0) {
            *(int *)(iStack_52c + 4) = iStack_52c;
          }
          uStack_528 = 0;
          iVar7 = *DAT_009a2380;
          uStack_5e0 = 0x6e72a2;
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(abStack_374,acStack_424);
          std::operator+(abStack_240,pbVar4);
          (**(code **)(iVar7 + 0x28))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_234)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_368)
          ;
          if (puStack_520 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = (undefined4 *)*puStack_520;
          }
          if (puVar8 != puStack_520) {
            do {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_3e0,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar8 + 2));
              uStack_3b8 = puVar8[0xc];
              uStack_3c4 = *(undefined1 *)(puVar8 + 9);
              uStack_3c0 = puVar8[10];
              uStack_3ac = puVar8[0xf];
              uStack_3b4 = puVar8[0xd];
              uStack_3b0 = puVar8[0xe];
              uStack_3a8 = puVar8[0x10];
              uStack_3a4 = puVar8[0x11];
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_2c0,(char *)abStack_418);
              pcVar10 = (char *)std::operator+(abStack_2f8,pbVar4);
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_330,pcVar10);
              std::operator+(local_5a8,pbVar4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_330);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_2f8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_2c0);
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_218,(char *)abStack_3fc);
              pcVar10 = (char *)std::operator+(abStack_250,pbVar4);
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_288,pcVar10);
              std::operator+(abStack_4c8,pbVar4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_288);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_250);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_218);
              FUN_00583840();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&uStack_5e0,abStack_4c8);
              FUN_00445c40(abStack_1e0);
              FUN_00583a20();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_1e0);
              FUN_00583870();
              iVar7 = *DAT_009a2380;
              uStack_5e0 = 0x6e74db;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffa28,abStack_4c8);
              uStack_5e0 = 0x6e74ee;
              FUN_00445c40();
              (**(code **)(iVar7 + 0x1c))();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_1a8);
              FUN_00583850();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_4c8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5a8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_3e0);
              puVar8 = (undefined4 *)*puVar8;
            } while (puVar8 != puStack_520);
          }
          FUN_00478870();
          FUN_0045bb60();
          puStack_520 = (undefined4 *)0x0;
          uStack_51c = 0;
          FUN_00583850();
          puVar8 = puStack_518;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_490);
        puVar8 = (undefined4 *)*puVar8;
        puStack_518 = puVar8;
      } while (puVar8 != puStack_510);
    }
    FUN_00583850();
    FUN_00478870();
    FUN_0045bb60();
    param_1 = local_4cc;
  }
  FUN_006e5370();
  if (*(int *)(param_1 + 0x60) != -1) {
    *(int *)(*(int *)(DAT_00a5c630 + 0x10) + 0x2c) = *(int *)(param_1 + 0x60);
  }
  if (*(int *)(param_1 + 0x5c) != -1) {
    *(int *)(*(int *)(DAT_00a5c630 + 0x10) + 0x24) = *(int *)(param_1 + 0x5c);
  }
  if (*(int *)(param_1 + 100) != -1) {
    *(bool *)(*(int *)(DAT_00a5c630 + 0x14) + 0x11) = *(int *)(param_1 + 100) != 0;
  }
  if (*(int *)(param_1 + 0x68) != -1) {
    *(int *)(*(int *)(DAT_00a5c630 + 0x14) + 0xc) = *(int *)(param_1 + 0x68);
  }
  FUN_006e5e70();
  *(undefined1 *)(param_1 + 0x50) = 0;
  FUN_006b3ac0();
  FUN_006b1e20();
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_006da1d0();
  FUN_006d9bf0();
  if (*(char *)(DAT_00973ab8 + 0x260) != '\0') {
    FUN_006a2e80();
  }
  FUN_006a5210();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3fc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_418);
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_450);
LAB_006e7712:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_508);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3a0);
  return 1;
}


