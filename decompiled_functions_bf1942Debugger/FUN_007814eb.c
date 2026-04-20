/*
 * Program: BF1942_r.exe
 * Function: FUN_007814eb
 * Entry: 007814eb
 * Naming: address-based
 */


void FUN_007814eb(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [28];
  undefined4 uStack_138;
  undefined4 uStack_134;
  char *pcVar12;
  int *local_118;
  int *local_10c;
  int *local_100;
  int local_68;
  int local_64;
  int local_5c;
  int local_58;
  int local_54;
  int local_4c;
  int local_48;
  int local_44;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar3 = (**(code **)(*DAT_00c285dc + 0x20))();
  if (*DAT_00d16f88 == 0) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00c24f28 + 0x60))();
  if (cVar1 == '\x04') {
    return;
  }
  if (*(int **)(DAT_00c1de90 + 0x6fc) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x14))();
  }
  if (*(int *)(in_ECX + 8) == 0) {
    *(undefined4 *)(in_ECX + 8) = 1;
  }
  if (*(int *)(in_ECX + 8) == 3) {
    return;
  }
  iVar4 = (**(code **)(*DAT_00c06104 + 0x84))();
  if (iVar4 == 5) {
    if (cVar1 == '\0') goto LAB_0078157f;
    iVar4 = *(int *)(iVar3 + 0xac);
    if (param_1 != iVar4) {
      if (iVar4 == 2) {
        FUN_00780750();
      }
      else {
        FUN_00780750();
      }
      uStack_134 = 0x78195f;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(in_ECX + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_40);
      FUN_00780720();
      pcVar12 = "DEFEAT";
      goto LAB_00781982;
    }
    if (iVar4 == 2) {
      FUN_00780750();
    }
    else {
      FUN_00780750();
    }
    uStack_134 = 0x78188e;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_0060237b();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0x2c),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_40);
    FUN_00780720();
    pcVar12 = "VICTORY";
LAB_007818b1:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar12);
    uStack_134 = 0x7818cc;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_0060237b();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0xc),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar4 = *(int *)(DAT_00c1de90 + 0x6dc);
    if (((iVar4 == 0) || (iVar4 == 3)) || (iVar4 == 2)) {
      cVar1 = *(char *)(DAT_00c1de90 + 1999);
joined_r0x007819d9:
      if (cVar1 != '\0') {
        FUN_0077c7a9();
        *(undefined1 *)(DAT_00c1de90 + 1999) = 0;
      }
    }
  }
  else if (cVar1 == '\0') {
LAB_0078157f:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_DRAW");
    uStack_134 = 0x7815a4;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_0060237b();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0xc),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    if (param_1 == *(int *)(iVar3 + 0xac)) {
      if (cVar1 == '\x03') {
        FUN_007806e3();
        uStack_134 = 0x781612;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_0060237b();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x2c),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_40);
        FUN_007806bc();
        pcVar12 = "DEBRIEFING_TOTAL_VICTORY";
      }
      else if (cVar1 == '\x02') {
        FUN_007806e3();
        uStack_134 = 0x781678;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_0060237b();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x2c),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_40);
        FUN_007806bc();
        pcVar12 = "DEBRIEFING_MAJOR_VICTORY";
      }
      else {
        FUN_007806e3();
        uStack_134 = 0x7816da;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_0060237b();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x2c),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_40);
        FUN_007806bc();
        pcVar12 = "DEBRIEFING_MINOR_VICTORY";
      }
      goto LAB_007818b1;
    }
    if (cVar1 == '\x03') {
      FUN_007806e3();
      uStack_134 = 0x781741;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(in_ECX + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_40);
      FUN_007806bc();
      pcVar12 = "DEBRIEFING_TOTAL_DEFEAT";
    }
    else if (cVar1 == '\x02') {
      FUN_007806e3();
      uStack_134 = 0x7817a7;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(in_ECX + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_40);
      FUN_007806bc();
      pcVar12 = "DEBRIEFING_MAJOR_DEFEAT";
    }
    else {
      FUN_007806e3();
      uStack_134 = 0x781809;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(in_ECX + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_40);
      FUN_007806bc();
      pcVar12 = "DEBRIEFING_MINOR_DEFEAT";
    }
LAB_00781982:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar12);
    uStack_134 = 0x78199d;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_0060237b();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0xc),pbVar5);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar4 = *(int *)(DAT_00c1de90 + 0x6dc);
    if (((iVar4 == 0) || (iVar4 == 3)) || (iVar4 == 2)) {
      cVar1 = *(char *)(DAT_00c1de90 + 1999);
      goto joined_r0x007819d9;
    }
  }
  uStack_134 = 0x7819fd;
  FUN_00773184();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_40);
  uStack_134 = 0x781a18;
  FUN_00773184();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_40);
  iVar4 = *(int *)(DAT_00c1de90 + 0x6dc);
  if (((iVar4 != 0) && (iVar4 != 1)) && (iVar4 != 4)) goto LAB_007826df;
  FUN_008e8c9b();
  local_8 = 0;
  FUN_007814b9();
  piVar10 = (int *)*local_118;
  while (piVar10 != local_118) {
    piVar6 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
    if (piVar6 != (int *)0x0) {
      pcVar12 = "KnifeAllies";
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar6 + 0x14))();
      uStack_134 = 0x781a95;
      bVar2 = std::operator!=(pbVar7,pcVar12);
      if (bVar2) {
        pcVar12 = "KnifeAxis";
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        uStack_134 = 0x781aaf;
        bVar2 = std::operator!=(pbVar7,pcVar12);
        if (bVar2) {
          local_8 = local_8 + (uint)*(ushort *)(piVar10 + 4);
        }
      }
    }
    thunk_FUN_00421f1d();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"DEBRIEFING_BULLETS_FIRED");
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_0060237b(abStack_154,local_24);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_00601cbf(abStack_154,&DAT_00af43a8,local_8);
  FUN_008e8665(1);
  local_48 = 0;
  FUN_007814b9();
  piVar10 = (int *)*local_10c;
  while (piVar10 != local_10c) {
    piVar6 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
    if (piVar6 != (int *)0x0) {
      pcVar12 = "KnifeAllies";
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar6 + 0x14))();
      uStack_134 = 0x781ba4;
      bVar2 = std::operator!=(pbVar7,pcVar12);
      if (bVar2) {
        pcVar12 = "KnifeAxis";
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        uStack_134 = 0x781bbe;
        bVar2 = std::operator!=(pbVar7,pcVar12);
        if (bVar2) {
          local_48 = local_48 + (uint)*(ushort *)(piVar10 + 4);
        }
      }
    }
    thunk_FUN_00421f1d();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"DEBRIEFING_BULLETS_HIT");
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_0060237b(abStack_154,local_24);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_00601cbf(abStack_154,&DAT_00af43a8,local_48);
  FUN_008e8665(1);
  if (local_8 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_00921ea8();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"DEBRIEFING_HIT_RATIO");
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_0060237b(abStack_154,local_24);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_00601cbf(abStack_154,&DAT_00af4c04,param_1,0x25);
  FUN_008e8665(1);
  local_8 = 0;
  local_48 = 0;
  local_68 = 0;
  local_4c = 0;
  local_58 = 0;
  local_5c = 0;
  local_54 = 0;
  local_64 = 0;
  local_44 = 0;
  FUN_007814b9();
  piVar10 = (int *)*local_100;
  while (piVar10 != local_100) {
    piVar6 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
    if ((piVar6 != (int *)0x0) &&
       (piVar6 = (int *)(**(code **)(*piVar6 + 8))(), piVar6 != (int *)0x0)) {
      iVar4 = (**(code **)(*piVar6 + 0x80))();
      iVar8 = (**(code **)(*piVar6 + 0x78))();
      if ((iVar4 == 0) || (iVar4 == 1)) {
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_48 = local_48 + uVar9;
      }
      else if (iVar8 == 2) {
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_68 = local_68 + uVar9;
      }
      else if ((((iVar4 == 3) || (iVar4 == 0xe)) || (iVar4 == 4)) || (iVar4 == 2)) {
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_4c = local_4c + uVar9;
      }
      else if (((iVar4 == 9) || (iVar4 == 0xf)) || (iVar4 == 8)) {
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_58 = local_58 + uVar9;
      }
      else if (iVar4 == 0xc) {
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_5c = local_5c + uVar9;
      }
      else if (iVar4 == 10) {
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_54 = local_54 + uVar9;
      }
      else if (iVar4 == 0xb) {
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_64 = local_64 + uVar9;
      }
      else {
        if (iVar4 != 0xd) goto LAB_00781e43;
        uVar9 = (uint)*(ushort *)(piVar10 + 4);
        local_44 = local_44 + uVar9;
      }
      local_8 = local_8 + uVar9;
    }
LAB_00781e43:
    thunk_FUN_00421f1d();
  }
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154,"");
  FUN_008e8665(0);
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154,"");
  FUN_008e8665(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"DEBRIEFING_OVERALL_VEHICLES_DESTROYED");
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_0060237b(abStack_154,local_24);
  FUN_008e87c8(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  FUN_00601cbf(abStack_154,&DAT_00af43a8,local_8);
  FUN_008e8665(1);
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154,"");
  FUN_008e8665(0);
  uStack_134 = 0x3f800000;
  uStack_138 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154,"");
  FUN_008e8665(1);
  if (0 < local_48) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_TANKS_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_48);
    FUN_008e8665(1);
  }
  if (0 < local_68) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_AIRPLANES_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_68);
    FUN_008e8665(1);
  }
  if (0 < local_4c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_SUPPORT_VEHICLES_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_4c);
    FUN_008e8665(1);
  }
  if (0 < local_58) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_STATIONARY_WEAPONS_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_58);
    FUN_008e8665(1);
  }
  if (0 < local_5c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_CARRIERS_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_5c);
    FUN_008e8665(1);
  }
  if (0 < local_54) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_DESTROYERS_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_54);
    FUN_008e8665(1);
  }
  if (0 < local_64) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_BATTLESHIPS_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_64);
    FUN_008e8665(1);
  }
  if (0 < local_44) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"DEBRIEFING_SUBMARINES_DESTROYED");
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_0060237b(abStack_154,local_24);
    FUN_008e87c8(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uStack_134 = 0x3f800000;
    uStack_138 = 0x3f800000;
    FUN_00601cbf(abStack_154,&DAT_00af43a8,local_44);
    FUN_008e8665(1);
  }
  if (((*(int *)(DAT_00c1de90 + 0x6dc) == 1) || (*(int *)(DAT_00c1de90 + 0x6dc) == 4)) &&
     ((*(int *)(in_ECX + 8) == 1 &&
      (piVar10 = (int *)(**(code **)(*DAT_00c06104 + 8))(), piVar10 != (int *)0x0)))) {
    iVar3 = *(int *)(iVar3 + 0xac);
    iVar4 = (**(code **)(*piVar10 + 0x1bc))();
    (**(code **)(*piVar10 + 0x2a0))();
    uVar11 = FUN_00921ea8();
    *(undefined4 *)(in_ECX + 0x4c) = uVar11;
    *(undefined4 *)(in_ECX + 0x50) = 100;
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_0047d62e();
    bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (pbVar7);
    if (bVar2) {
      if (iVar4 < -3) {
        FUN_007b2395();
        if (iVar3 == 2) {
          pcVar12 = "DEBRIEFING_ALLIED_TOTAL_DEFEAT";
        }
        else {
          pcVar12 = "DEBRIEFING_AXIS_TOTAL_DEFEAT";
        }
      }
      else if (iVar4 < 4) {
        FUN_007b2395();
        if (iVar3 == 2) {
          pcVar12 = "DEBRIEFING_ALLIED_MAJOR_DEFEAT";
        }
        else {
LAB_00782501:
          pcVar12 = "DEBRIEFING_AXIS_MAJOR_DEFEAT";
        }
      }
      else if (iVar4 < 10) {
        FUN_007b2395();
        if (iVar3 != 2) goto LAB_00782501;
        pcVar12 = "DEBRIEFING_ALLIED_MINOR_DEFEAT";
      }
      else if (iVar4 < 0x13) {
        FUN_007b2395();
        if (iVar3 == 2) {
          pcVar12 = "DEBRIEFING_ALLIED_MINOR_VICTORY";
        }
        else {
          pcVar12 = "DEBRIEFING_AXIS_MINOR_VICTORY";
        }
      }
      else if (iVar4 < 0x18) {
        FUN_007b2395();
        if (iVar3 == 2) {
          pcVar12 = "DEBRIEFING_ALLIED_MAJOR_VICTORY";
        }
        else {
          pcVar12 = "DEBRIEFING_AXIS_MAJOR_VICTORY";
        }
      }
      else {
        FUN_007b2395();
        if (iVar3 == 2) {
          pcVar12 = "DEBRIEFING_ALLIED_TOTAL_VICTORY";
        }
        else {
          pcVar12 = "DEBRIEFING_AXIS_TOTAL_VICTORY";
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar12)
      ;
      uStack_134 = 0x7825c4;
      pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(in_ECX + 0x2c),pbVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      uStack_134 = 0x7825f1;
      FUN_00773184();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_40);
      *(undefined4 *)(in_ECX + 8) = 2;
    }
    else {
      cVar1 = (**(code **)(*piVar10 + 0x29c))();
      if (cVar1 == '\0') {
        if (*(char *)(DAT_00c1de90 + 1999) != '\0') {
          FUN_0077c7a9();
          *(undefined1 *)(DAT_00c1de90 + 1999) = 0;
        }
      }
      else {
        FUN_007b2395();
        if (iVar3 == 2) {
          pcVar12 = "DEBRIEFING_ALLIED_TOTAL_DEFEAT";
        }
        else {
          pcVar12 = "DEBRIEFING_AXIS_TOTAL_DEFEAT";
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,pcVar12);
        uStack_134 = 0x782661;
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_0060237b();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x2c),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        uStack_134 = 0x78268e;
        FUN_00773184();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_40);
        *(undefined4 *)(in_ECX + 8) = 2;
      }
    }
  }
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
  thunk_FUN_004238e1();
LAB_007826df:
  cVar1 = FUN_007b2481();
  if ((cVar1 == '\0') && (cVar1 = FUN_007b238b(), cVar1 == '\0')) {
    *(undefined4 *)(DAT_00c1de90 + 0x100) = 3;
  }
  else {
    *(undefined4 *)(DAT_00c1de90 + 0x100) = 0;
  }
  (**(code **)(**(int **)(DAT_00d0a410 + 8) + 0x14))();
  (**(code **)(**(int **)(DAT_00d0a410 + 0xc) + 0x14))();
  (**(code **)(**(int **)(DAT_00d0a410 + 0x24) + 0x14))();
  *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x44) + 10) = 0;
  *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x8c) = 0;
  FUN_007a2ec1();
  return;
}


