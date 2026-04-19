// Function: FUN_006c07f0
// Address: 006c07f0


undefined4 __fastcall FUN_006c07f0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined1 uVar2;
  bool bVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  ushort *puVar9;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar10;
  DWORD DVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_22c [20];
  undefined4 uStack_218;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_210 [8];
  undefined4 uStack_208;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f4 [8];
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e4;
  undefined **_Str2;
  DWORD local_1c8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_138 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_11c [28];
  char local_100 [256];
  
  pbStack_1e4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (param_1 + 4);
  uStack_1e8 = 0x6c0815;
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4,local_100);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,local_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
  pbStack_1e4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (param_1 + 4);
  uStack_1e8 = 0x6c085d;
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4,local_100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 100),local_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
  bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (pbVar1);
  if (bVar3) {
    local_1c8 = 0x10;
    pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6c08b1;
    BVar4 = GetComputerNameA((LPSTR)local_18c,&local_1c8);
    if (BVar4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4,"");
      pbStack_1e4 = local_1c4;
      uStack_1e8 = 4;
      uStack_1ec = 0x6c08ed;
      iVar5 = FUN_005821a0();
      pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6c08fc;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Unable to retrive computername");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar1,(char *)local_18c);
  }
  pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6c093b;
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 100)," ",0);
  if (0 < (int)uVar6) {
    pcVar12 = "ERROR_PASSWORD";
LAB_006c098f:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1f4,pcVar12);
    FUN_006a74f0();
    FUN_006a5310();
    return 0;
  }
  if (*(int *)(param_1 + 0x5c) < 1) {
    pcVar12 = "ERROR_MAX_PLAYERS";
    goto LAB_006c098f;
  }
  FUN_006d6450();
  FUN_0044e000();
  iVar5 = FUN_007cfdb0();
  if (iVar5 == 0) {
    pcVar12 = "ERROR_SERVER_LIST";
    goto LAB_006c098f;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
  switch(*(undefined4 *)(param_1 + 0xbc)) {
  case 1:
    pcVar12 = "GPM_CTF";
    break;
  default:
    pcVar12 = "GPM_CQ";
    break;
  case 3:
    pcVar12 = "GPM_TDM";
    break;
  case 4:
    pcVar12 = "GPM_COOP";
    break;
  case 5:
    pcVar12 = "GPM_OBJECTIVEMODE";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_170,pcVar12);
  local_1c8 = 0;
  iVar5 = FUN_007cfdb0();
  if (0 < iVar5) {
    do {
      pbStack_1e4 = local_1c4;
      uStack_1e8 = 0x6c0a33;
      FUN_007d09a0();
      piVar7 = (int *)0x0;
      if (*(undefined4 **)(DAT_00a6bd20 + 0xc) != (undefined4 *)0x0) {
        piVar7 = (int *)**(undefined4 **)(DAT_00a6bd20 + 0xc);
      }
      if (piVar7 != *(int **)(DAT_00a6bd20 + 0xc)) {
        do {
          pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   piVar7[2];
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_1a8,pbVar1);
          pcVar12 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_1c4);
          pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_1a8);
          pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6c0a7a;
          iVar5 = _stricmp(pcVar8,pcVar12);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
          if (iVar5 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1f4,pbVar1 + 0x9c);
            uStack_218 = 0x6c0ac7;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_210,local_170);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_22c,pbVar1 + 0x1c);
            FUN_0044c2b0();
            break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)*(int *)(DAT_00a6bd20 + 0xc));
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
      DVar11 = local_1c8 + 1;
      local_1c8 = DVar11;
      iVar5 = FUN_007cfdb0();
    } while ((int)DVar11 < iVar5);
  }
  pbStack_1e4 = local_154;
  uStack_1e8 = 0x6c0b1e;
  FUN_007d09a0();
  piVar7 = (int *)0x0;
  if (*(undefined4 **)(DAT_00a6bd20 + 0xc) != (undefined4 *)0x0) {
    piVar7 = (int *)**(undefined4 **)(DAT_00a6bd20 + 0xc);
  }
  if (piVar7 == *(int **)(DAT_00a6bd20 + 0xc)) goto LAB_006c0ee3;
  do {
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             piVar7[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8,pbVar1);
    pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_154);
    pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1a8);
    pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6c0b65;
    iVar5 = _stricmp(pcVar8,pcVar12);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
    if (iVar5 == 0) break;
    piVar7 = (int *)*piVar7;
  } while (piVar7 != (int *)*(int *)(DAT_00a6bd20 + 0xc));
  if (pbVar1 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  goto LAB_006c0ee3;
  FUN_004444b0();
  FUN_004499b0();
  FUN_00445040();
  iVar5 = DAT_00971eac;
  uVar2 = *(undefined1 *)(param_1 + 0x60);
  *(undefined1 *)(DAT_00971eac + 0x3ee) = uVar2;
  *(undefined1 *)(iVar5 + 0x524) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8,pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00973ab8 + 0x160),local_1a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1a8,"BRIEFING_LOADING");
  pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6c0c3e;
  FUN_005815b0();
  uStack_208 = 0x6c0c60;
  puVar9 = (ushort *)FUN_005815b0();
  uStack_208 = 0x6c0c6b;
  pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             *)std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                               *)local_1c4,puVar9);
  std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_1f4,pbVar10);
  FUN_006b3e40();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_1c4);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_11c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_138);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
  pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6c0cc3;
  FUN_007d0a10();
  pcVar8 = "CONQUEST";
  pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_18c);
  pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6c0cdb;
  iVar5 = _stricmp(pcVar12,pcVar8);
  if (iVar5 == 0) {
LAB_006c0db1:
    FUN_004443a0();
    *(undefined4 *)(param_1 + 0xbc) = 2;
  }
  else {
    pcVar8 = "CTF";
    pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_18c);
    pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6c0cf8;
    iVar5 = _stricmp(pcVar12,pcVar8);
    if (iVar5 == 0) {
      FUN_004443a0();
      *(undefined4 *)(param_1 + 0xbc) = 1;
    }
    else {
      _Str2 = &PTR_LAB_008c522c;
      pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_18c);
      pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6c0d2d;
      iVar5 = _stricmp(pcVar12,(char *)_Str2);
      if (iVar5 == 0) {
        FUN_004443a0();
        *(undefined4 *)(param_1 + 0xbc) = 3;
      }
      else {
        pcVar8 = "COOP";
        pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_18c);
        pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x6c0d5f;
        iVar5 = _stricmp(pcVar12,pcVar8);
        if (iVar5 == 0) {
          FUN_004443a0();
          *(undefined4 *)(param_1 + 0xbc) = 4;
        }
        else {
          pcVar8 = "OBJECTIVEMODE";
          pcVar12 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_18c);
          pbStack_1e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6c0d91;
          iVar5 = _stricmp(pcVar12,pcVar8);
          if (iVar5 != 0) goto LAB_006c0db1;
          FUN_004443a0();
          *(undefined4 *)(param_1 + 0xbc) = 5;
        }
      }
    }
  }
  FUN_00450600();
  *(undefined4 *)(DAT_00973ab8 + 0x6dc) = 3;
  FUN_006c0060();
  FUN_006a5210();
  if ((DAT_0095f8d4 == 0) && (*(char *)(param_1 + 0x60) == '\0')) {
    FUN_006c0460();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f4,"");
    uStack_218 = 0x6c0ece;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_210,"+hostServer 1");
    FUN_00454dd0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_18c);
LAB_006c0ee3:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
  return 1;
}


