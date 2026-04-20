/*
 * Program: BF1942_r.exe
 * Function: FUN_006256b0
 * Entry: 006256b0
 * Naming: address-based
 */


undefined4
FUN_006256b0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            uint param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  int *piVar12;
  int *in_ECX;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  int iVar14;
  undefined **_Str2;
  char *pcVar15;
  size_t sVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar17;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c24 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_c1c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b9c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_b94 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b14 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_b0c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a84 [128];
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_a04 [132];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_980 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_964 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_948 [308];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_814 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_788 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_76c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_750 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_734 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_718 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_670 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_654 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_638 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_61c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_600 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_590 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_574 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_558 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_53c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_520 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_504 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_494 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_478 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_45c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_440 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_424 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_408 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_398 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_37c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_360 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_344 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_328 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_29c [20];
  int local_288;
  undefined1 local_280 [28];
  undefined1 local_264 [28];
  undefined1 local_248 [28];
  undefined1 local_22c [28];
  undefined1 local_210 [28];
  undefined1 local_1f4 [28];
  undefined1 local_1d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bc [140];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [20];
  int local_1c;
  uint local_14;
  char local_e;
  char local_d;
  int local_c;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_344);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_360);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  _vector_constructor_iterator_
            (local_29c,0x1c,0xd,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  _vector_constructor_iterator_
            (local_980,0x1c,0xd,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  iVar14 = 1;
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_a04,param_1,1);
  std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_a04,local_30);
  if (local_1c == 0) goto LAB_00625739;
  piVar4 = (int *)FUN_00623db6(&local_34,local_30);
  iVar10 = *piVar4;
  if (iVar10 != in_ECX[0x241]) {
    if (in_ECX[0x243] == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(param_1);
      uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(local_30);
      if (uVar6 < uVar5) {
        uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (param_1,(uint)local_130,uVar5 + 1);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_114,(char *)(iVar10 + 0x28));
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_6c,pbVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_88,pbVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_88,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar10 + 0x28));
      }
      in_ECX[0x243] = in_ECX[0x243] + 1;
      (**(code **)(*in_ECX + 0xc))(local_88);
      uVar8 = FUN_006256b0(local_88,param_2,param_3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,"Alias Error: Max alias depth has been reached!");
      uVar8 = 2;
    }
    in_ECX[0x243] = 0;
    goto LAB_0062753d;
  }
  if (*(char *)(in_ECX[0x23d] + 0x90) != '\0') {
LAB_00625739:
    uVar8 = 1;
    goto LAB_0062753d;
  }
  _Str2 = &PTR_LAB_00b67000;
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,(char *)_Str2);
  if (iVar10 == 0) goto LAB_00625739;
  pcVar15 = "beginRem";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (in_ECX[0x23e] == 0) {
      pcVar9 = "\"beginRem\" not allowed on the highest level!";
    }
    else {
      piVar4 = (int *)(in_ECX[0x23d] + 0x80);
      iVar14 = *piVar4;
      if (iVar14 < 10) {
LAB_00625967:
        iVar14 = iVar14 + 1;
        goto LAB_00625968;
      }
      pcVar9 = "\"beginRem\" max depth has been reached!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "endRem";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    piVar4 = (int *)(in_ECX[0x23d] + 0x80);
    iVar14 = *piVar4;
    if (iVar14 < 1) {
      pcVar9 = "Can not have a \"endRem\" without a \"beginRem\"!";
      goto LAB_00625900;
    }
LAB_00625911:
    iVar14 = iVar14 + -1;
LAB_00625968:
    *piVar4 = iVar14;
    goto LAB_00625739;
  }
  if (0 < *(int *)(in_ECX[0x23d] + 0x80)) goto LAB_00625739;
  pcVar15 = "beginNoExecution";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (in_ECX[0x23e] == 0) {
      pcVar9 = "\"beginNoExecution\" not allowed on the highest level!";
    }
    else {
      piVar4 = (int *)(in_ECX[0x23d] + 0x84);
      iVar14 = *piVar4;
      if (iVar14 < 10) goto LAB_00625967;
      pcVar9 = "\"beginNoExecution\" max depth has been reached!";
    }
LAB_00625900:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,pcVar9);
    goto LAB_00625909;
  }
  pcVar15 = "endNoExecution";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    piVar4 = (int *)(in_ECX[0x23d] + 0x84);
    iVar14 = *piVar4;
    if (0 < iVar14) goto LAB_00625911;
    pcVar9 = "Can not have a \"endNoExecution\" without a \"beginNoExecution\"!";
    goto LAB_00625900;
  }
  iVar10 = in_ECX[0x23d];
  if ((*(char *)(iVar10 + 0x8e) != '\0') && (*(char *)(iVar10 + 0x8c) == '\0')) {
    pcVar15 = "if";
    pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_30);
    iVar10 = _stricmp(pcVar9,pcVar15);
    if (iVar10 == 0) {
      *(int *)(in_ECX[0x23d] + 0x88) = *(int *)(in_ECX[0x23d] + 0x88) + 1;
    }
    else {
      pcVar15 = "elseIf";
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_30);
      iVar10 = _stricmp(pcVar9,pcVar15);
      if (iVar10 != 0) {
        pcVar15 = "else";
        pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_30);
        iVar10 = _stricmp(pcVar9,pcVar15);
        if (iVar10 != 0) {
          pcVar15 = "endIf";
          pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_30);
          iVar10 = _stricmp(pcVar9,pcVar15);
          if (iVar10 != 0) goto LAB_00625739;
        }
      }
      iVar10 = in_ECX[0x23d];
      iVar1 = *(int *)(iVar10 + 0x88);
      if (iVar1 < 1) goto LAB_00625a51;
      *(int *)(iVar10 + 0x88) = iVar1 + -1;
    }
    goto LAB_00625739;
  }
LAB_00625a51:
  if (*(char *)(iVar10 + 0x18) != '\0') {
    thunk_FUN_0042fe2d(*(undefined4 *)(iVar10 + 0x20),param_1);
    pcVar15 = "while";
    pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_30);
    iVar10 = _stricmp(pcVar9,pcVar15);
    if (iVar10 == 0) {
      *(int *)(in_ECX[0x23d] + 0x28) = *(int *)(in_ECX[0x23d] + 0x28) + 1;
    }
    else {
      pcVar15 = "endWhile";
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_30);
      iVar10 = _stricmp(pcVar9,pcVar15);
      if (iVar10 == 0) {
        iVar10 = *(int *)(in_ECX[0x23d] + 0x28);
        if (iVar10 < 1) goto LAB_00625abe;
        *(int *)(in_ECX[0x23d] + 0x28) = iVar10 + -1;
      }
    }
    goto LAB_00625739;
  }
LAB_00625abe:
  pcVar15 = "return";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (in_ECX[0x23e] == 0) {
      pcVar9 = "\"return\" not allowed on the highest level!";
      goto LAB_00625900;
    }
    *(undefined1 *)(in_ECX[0x23d] + 0x90) = 1;
    goto LAB_00625739;
  }
  pcVar15 = "quit";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
LAB_00627521:
    if ((code *)in_ECX[0xbe] != (code *)0x0) {
      (*(code *)in_ECX[0xbe])();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,"*** Game will exit! ***");
    goto LAB_0062753b;
  }
  pcVar15 = "exit";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) goto LAB_00627521;
  pcVar15 = "var";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 != 0) {
    pcVar15 = "const";
    pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_30);
    iVar10 = _stricmp(pcVar9,pcVar15);
    if (iVar10 != 0) {
      iVar14 = 0;
    }
  }
  iVar14 = FUN_006242df(local_a04,local_29c,local_980,0xd,param_2,
                        iVar14 + (uint)*(byte *)(in_ECX[0x23d] + 0x18) * 10);
  local_c = iVar14;
  if (iVar14 < 0) goto LAB_00625909;
  local_d = '\0';
  pcVar15 = "echo";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    local_d = '\x01';
  }
  pcVar15 = "while";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (in_ECX[0x23e] == 0) {
      pcVar9 = "\"while\" not allowed on the highest level!";
    }
    else if (iVar14 == 0) {
      pcVar9 = "\"while\" requires a expression!";
    }
    else {
      if (iVar14 < 4) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX[0x23d] + 0x2c),local_980);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX[0x23d] + 0x48),local_964);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX[0x23d] + 100),local_948);
        iVar14 = in_ECX[0x23d];
        cVar2 = FUN_006223eb(iVar14 + 0x2c,iVar14 + 0x48,iVar14 + 100,(int)&param_2 + 3,param_2);
        if (cVar2 != '\0') {
          thunk_FUN_0042ff7c();
          *(undefined1 *)(in_ECX[0x23d] + 0x18) = 1;
          goto LAB_00625c87;
        }
        goto LAB_00625909;
      }
LAB_006261f5:
      pcVar9 = "Syntax error in boolean expression!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "endWhile";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (iVar14 < 1) {
      iVar14 = in_ECX[0x23d];
      if (*(char *)(iVar14 + 0x18) == '\0') {
        pcVar9 = "Can not have a \"endWhile\" without a \"while\"!";
      }
      else {
        *(undefined1 *)(iVar14 + 0x18) = 0;
        FUN_006252c5();
        param_3 = 1000;
        do {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
          pbVar7 = param_2;
          cVar2 = FUN_0062417e(iVar14 + 0x2c,local_c0,param_2);
          if ((((cVar2 == '\0') ||
               (cVar2 = FUN_0062417e(iVar14 + 0x48,local_dc,pbVar7), cVar2 == '\0')) ||
              (cVar2 = FUN_0062417e(iVar14 + 100,local_a4,pbVar7), cVar2 == '\0')) ||
             (cVar2 = FUN_006223eb(local_c0,local_dc,local_a4,(int)&param_1 + 3,pbVar7),
             cVar2 == '\0')) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
            pbVar7 = local_c0;
            goto switchD_00626ac4_default;
          }
          if (param_1._3_1_ == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
            if (param_3 != 0) goto LAB_00625c87;
            break;
          }
          FUN_00625622();
          piVar4 = (int *)0x0;
          if (*(undefined4 **)(iVar14 + 0x20) != (undefined4 *)0x0) {
            piVar4 = (int *)**(undefined4 **)(iVar14 + 0x20);
          }
          if (piVar4 != *(int **)(iVar14 + 0x20)) {
            do {
              std::operator+(local_f8,(char)piVar4 + '\b');
              (**(code **)(*in_ECX + 4))(local_f8,&DAT_00c5441c,0,0,0,0,0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f8);
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)*(int *)(iVar14 + 0x20));
          }
          FUN_0062566a();
          param_3 = param_3 - 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        } while (param_3 != 0);
        pcVar9 = "Number of loops in while loop exceeded 1000, breaking!!";
      }
    }
    else {
      pcVar9 = "\"endWhile\" takes no arguments!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "var";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if ((iVar14 == 1) || ((iVar14 == 3 && (bVar3 = std::operator==(local_964,"="), bVar3)))) {
      sVar16 = 2;
      pcVar15 = "v_";
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_980);
      iVar14 = _strnicmp(pcVar9,pcVar15,sVar16);
      if (iVar14 == 0) {
        cVar2 = (**(code **)(*in_ECX + 0x34))(local_980,local_264);
        if (cVar2 != '\0') goto LAB_00625c87;
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_b14,3);
        pcVar9 = "\"!";
        pbVar7 = local_980;
        pbVar11 = std::operator<<(local_b0c,"Variable redefinition \"");
        pbVar11 = std::operator<<(pbVar11,pbVar7);
        std::operator<<(pbVar11,pcVar9);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::
                 basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 ::str(local_b14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,pbVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        pbVar13 = local_b14;
LAB_00626036:
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(pbVar13);
        goto LAB_00625909;
      }
      pcVar9 = "The variable name must begin with \"v_\"!";
    }
    else {
      pcVar9 = "\"var\" syntax: (variableName [= initValue])!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "const";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if ((iVar14 != 3) || (bVar3 = std::operator!=(local_964,"="), bVar3)) {
      pcVar9 = "\"const\" syntax: (constName = value)!";
    }
    else {
      sVar16 = 2;
      pcVar15 = "c_";
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_980);
      iVar14 = _strnicmp(pcVar9,pcVar15,sVar16);
      if (iVar14 == 0) {
        cVar2 = (**(code **)(*in_ECX + 0x38))(local_980,local_264);
        if (cVar2 == '\0') {
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_c24,3);
          pcVar9 = "\"!";
          pbVar7 = local_980;
          pbVar11 = std::operator<<(local_c1c,"Constant redefinition \"");
          pbVar11 = std::operator<<(pbVar11,pbVar7);
          std::operator<<(pbVar11,pcVar9);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::
                   basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::str(local_c24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_2,pbVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
          pbVar13 = local_c24;
          goto LAB_00626036;
        }
        goto LAB_00625c87;
      }
      pcVar9 = "The constant name must begin with \"c_\"!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "if";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (in_ECX[0x23e] == 0) {
      pcVar9 = "\"if\" not allowed on the highest level!";
    }
    else {
      if (iVar14 != 0) {
        if (3 < iVar14) goto LAB_006261f5;
        cVar2 = FUN_006223eb(local_29c,local_280,local_264,(int)&param_2 + 3,param_2);
        if (cVar2 == '\0') goto LAB_00625909;
        FUN_00625622();
        *(undefined1 *)(in_ECX[0x23d] + 0x8c) = param_2._3_1_;
        *(undefined1 *)(in_ECX[0x23d] + 0x8e) = 1;
LAB_0062624e:
        *(undefined1 *)(in_ECX[0x23d] + 0x8d) = param_2._3_1_;
        goto LAB_00625c87;
      }
      pcVar9 = "\"if\" requires a expression!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "endIf";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (iVar14 < 1) {
      if (*(char *)(in_ECX[0x23d] + 0x8e) != '\0') {
        FUN_0062566a();
        goto LAB_00625c87;
      }
      pcVar9 = "Can not have an \"endIf\" without an \"if\"!";
    }
    else {
      pcVar9 = "\"endIf\" takes no arguments!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "else";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    if (iVar14 < 1) {
      iVar14 = in_ECX[0x23d];
      if (*(char *)(iVar14 + 0x8e) == '\0') {
        pcVar9 = "Can not have an \"else\" without an \"if\"!";
      }
      else {
        if (*(char *)(iVar14 + 0x8f) == '\0') {
          *(bool *)(iVar14 + 0x8c) = *(char *)(iVar14 + 0x8d) == '\0';
          *(undefined1 *)(in_ECX[0x23d] + 0x8f) = 1;
          goto LAB_00625c87;
        }
        pcVar9 = "Can not have an \"else\" after an \"else\"!";
      }
    }
    else {
      pcVar9 = "\"else\" takes no arguments!";
    }
    goto LAB_00625900;
  }
  pcVar15 = "elseIf";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar10 = _stricmp(pcVar9,pcVar15);
  if (iVar10 == 0) {
    iVar10 = in_ECX[0x23d];
    if (*(char *)(iVar10 + 0x8e) == '\0') {
      pcVar9 = "Can not have an \"elseIf\" without an \"if\"!";
    }
    else if (*(char *)(iVar10 + 0x8f) == '\0') {
      if (iVar14 != 0) {
        if (3 < iVar14) goto LAB_006261f5;
        if (*(char *)(iVar10 + 0x8d) == '\0') {
          cVar2 = FUN_006223eb(local_29c,local_280,local_264,(int)&param_2 + 3,param_2);
          if (cVar2 != '\0') {
            *(undefined1 *)(in_ECX[0x23d] + 0x8c) = param_2._3_1_;
            goto LAB_0062624e;
          }
          goto LAB_00625909;
        }
        *(undefined1 *)(iVar10 + 0x8c) = 0;
        goto LAB_00625c87;
      }
      pcVar9 = "\"elseIf\" requires a expression!";
    }
    else {
      pcVar9 = "Can not have an \"elseIf\" after an \"else\"!";
    }
    goto LAB_00625900;
  }
  sVar16 = 2;
  pcVar15 = "v_";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar14 = _strnicmp(pcVar9,pcVar15,sVar16);
  if (iVar14 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    cVar2 = FUN_0062417e(local_30,param_2,local_88);
    if (cVar2 != '\0') {
      uVar8 = 0;
      if (local_288 != 0) {
        uVar8 = 2;
        if ((local_c == 2) && (bVar3 = std::operator==(local_29c,"="), bVar3)) {
          FUN_00624288(local_30,local_280);
          pbVar7 = local_88;
LAB_00626a8e:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
          goto LAB_00625c87;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,"Wrong syntax!");
      }
      pbVar7 = local_88;
      goto LAB_0062637e;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,local_88);
    pbVar7 = local_88;
    goto switchD_00626ac4_default;
  }
  sVar16 = 2;
  pcVar15 = "c_";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar14 = _strnicmp(pcVar9,pcVar15,sVar16);
  if (iVar14 == 0) {
    uVar8 = 0;
    if (local_c != 0) {
LAB_00626690:
      pcVar9 = "Wrong syntax!";
      goto LAB_00625900;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    cVar2 = FUN_0062417e(local_30,param_2,local_f8);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,local_f8);
      pbVar7 = local_f8;
      goto switchD_00626ac4_default;
    }
    pbVar7 = local_f8;
LAB_0062637e:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
    goto LAB_0062753d;
  }
  pcVar15 = "alias";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar14 = _stricmp(pcVar9,pcVar15);
  if (iVar14 == 0) {
    uVar8 = 1;
    if (local_c != 1) {
      uVar8 = 2;
      if (local_c == 2) {
        uVar8 = FUN_00625027(local_29c,local_280,param_2);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,"Wrong syntax!: most have 2 arg.");
      }
      goto LAB_0062753d;
    }
    piVar4 = (int *)FUN_00623db6(&param_1,local_30);
    if (*piVar4 == in_ECX[0x241]) goto LAB_0062753d;
    pcVar9 = (char *)std::operator+((char *)local_30c,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Alias: ");
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_2f0,pcVar9);
    pcVar9 = (char *)std::operator+(local_2b8,pbVar7);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_130,pcVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,pbVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f0);
    pbVar7 = local_30c;
    goto LAB_00627519;
  }
  pcVar15 = "listalias";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar14 = _stricmp(pcVar9,pcVar15);
  if (iVar14 == 0) {
    if (local_c != 0) goto LAB_00626690;
    param_2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
               in_ECX[0x241];
    if (param_2 !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
        in_ECX[0x241]) {
      do {
        iVar14 = *in_ECX;
        pcVar9 = (char *)std::operator+((char *)local_2b8,
                                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)"Alias: ");
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_130,pcVar9);
        pcVar9 = (char *)std::operator+(local_114,pbVar7);
        uVar8 = std::operator+(local_6c,pcVar9);
        (**(code **)(iVar14 + 0xc))(uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8);
        thunk_FUN_00474207();
      } while (param_2 !=
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               in_ECX[0x241]);
    }
LAB_00625c87:
    uVar8 = 1;
    goto LAB_0062753d;
  }
  pcVar15 = "unalias";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar14 = _stricmp(pcVar9,pcVar15);
  if (iVar14 == 0) {
    if (local_c != 1) {
      pcVar9 = "Wrong syntax!: most have 1 arg.";
      goto LAB_00625900;
    }
    piVar4 = (int *)FUN_00623db6(&param_2,local_29c);
    if (*piVar4 != in_ECX[0x241]) {
      thunk_FUN_00480db5(&param_2,*piVar4);
    }
    goto LAB_00625c87;
  }
  local_5 = '\0';
  pcVar15 = "run";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar14 = _stricmp(pcVar9,pcVar15);
  if (iVar14 == 0) {
    if ((param_3 & 2) == 0) goto LAB_00625c87;
    local_5 = '\x01';
  }
  param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            ((uint)param_1 & 0xffffff);
  pcVar15 = "include";
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  iVar14 = _stricmp(pcVar9,pcVar15);
  if (iVar14 == 0) {
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              CONCAT13(1,param_1._0_3_);
    local_5 = '\x01';
  }
  local_14 = 0;
  while ((pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::operator[](local_30,local_14), *pcVar9 != '\0' &&
         (pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::operator[](local_30,local_14), *pcVar9 != '.'))) {
    local_14 = local_14 + 1;
  }
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                     (local_30,(uint)local_6c,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_344,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](local_30,local_14);
  if ((*pcVar9 != '.') && ((local_5 == '\0' && (local_d == '\0')))) goto LAB_00626690;
  local_e = '\0';
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  iVar14 = 0;
  if (0 < local_c) {
    local_34 = local_980;
    do {
      pcVar15 = "->";
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_34);
      iVar10 = _stricmp(pcVar9,pcVar15);
      if (iVar10 == 0) {
        if (local_c < iVar14 + 2) {
          pcVar9 = "A variable is required after \"->\"!";
          goto LAB_006266eb;
        }
        if (iVar14 + 3 < local_c) {
          pcVar9 = "There can only be one variable after \"->\"!";
          goto LAB_006266eb;
        }
        sVar16 = 2;
        pcVar15 = "v_";
        pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_964 + iVar14 * 0x1c);
        iVar10 = _strnicmp(pcVar9,pcVar15,sVar16);
        if (iVar10 != 0) {
          pcVar9 = "The variable after \"->\" must have a name that begins with \"v_\"!";
          goto LAB_006266eb;
        }
        local_e = '\x01';
        local_c = iVar14;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_50,local_964 + iVar14 * 0x1c);
        break;
      }
      local_34 = local_34 + 0x1c;
      iVar14 = iVar14 + 1;
    } while (iVar14 < local_c);
  }
  if ((local_5 == '\0') && (local_d == '\0')) {
    uVar6 = local_14 + 1;
    uVar5 = uVar6;
    while (pcVar9 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator[](local_30,uVar5), *pcVar9 != '\0') {
      uVar5 = uVar5 + 1;
    }
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr(local_30,(uint)local_6c,uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_360,pbVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    piVar4 = (int *)FUN_006308ca(local_344,local_360);
    if (piVar4 == (int *)0x0) {
      pcVar9 = "Unknown object or method!";
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x28))();
      if (cVar2 == '\0') {
        pcVar9 = "Method is not active!";
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x14))();
        if ((uVar5 & 4) == 0) {
          uVar5 = (**(code **)(*piVar4 + 0x14))();
          uVar5 = param_3 & uVar5;
LAB_006267ff:
          if (uVar5 == 0) {
            pcVar9 = "Unauthorised method!";
            goto LAB_006266eb;
          }
        }
        else if ((char)in_ECX[0x23f] != '\0') {
          uVar5 = param_3 & 2;
          goto LAB_006267ff;
        }
        iVar14 = (**(code **)(*piVar4 + 0x10))();
        if ((iVar14 == 2) && (local_c != 0)) {
          pcVar9 = "Property is only readable!";
        }
        else {
          iVar14 = (**(code **)(*piVar4 + 0x10))();
          if ((iVar14 == 3) && (local_c == 0)) {
            pcVar9 = "Property is only setable!";
          }
          else {
            iVar14 = (**(code **)(*piVar4 + 0x10))();
            if (((iVar14 != 1) && (iVar14 = (**(code **)(*piVar4 + 0x10))(), iVar14 != 3)) ||
               (local_c < 2)) {
              iVar14 = (**(code **)(*piVar4 + 0x20))();
              if (local_c < iVar14) {
                std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_b9c,3);
                pcVar9 = "!";
                iVar14 = (**(code **)(*piVar4 + 0x20))();
                pbVar11 = std::operator<<(local_b94,"Too few arguments, the min no of arguments is "
                                         );
                pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                    (pbVar11,iVar14);
                std::operator<<(pbVar11,pcVar9);
                pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)std::
                            basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::str(local_b9c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_2,pbVar7);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_328);
                pbVar13 = local_b9c;
              }
              else {
                iVar14 = (**(code **)(*piVar4 + 0x24))();
                if (local_c <= iVar14) {
                  if (0 < *(int *)(in_ECX[0x23d] + 0x84)) {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_50);
                    goto LAB_00625739;
                  }
                  piVar12 = (int *)(**(code **)(*piVar4 + 4))();
                  if (piVar12 == (int *)0x0) {
                    thunk_FUN_0049c0f6("OldConsole_execute",&DAT_00bfde54);
                    DAT_00c54444 = in_ECX;
                    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(**(code **)(*piVar4 + 0x40))(local_6c,local_29c,local_c);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator=(param_2,pbVar7);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_6c);
                    thunk_FUN_0049c128();
                    goto LAB_00626a7c;
                  }
                  uVar5 = (**(code **)(*piVar12 + 0x18))();
                  if ((uVar5 & 1) == 0) {
                    iVar14 = 0;
LAB_00626a06:
                    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(**(code **)(*piVar12 + 0xc))(local_6c,local_29c,local_c,iVar14);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator=(param_2,pbVar7);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_6c);
                    goto LAB_00626a7c;
                  }
                  piVar4 = (int *)thunk_FUN_006cbd26(piVar12[2]);
                  if (piVar4 == (int *)0x0) {
                    pcVar9 = "Method is not active (2)!";
                  }
                  else {
                    uVar5 = (**(code **)(*piVar4 + 0x18))();
                    if ((uVar5 & 1) == 0) {
                      iVar14 = (**(code **)(*piVar4 + 0x24))(0);
                      iVar10 = (**(code **)(*piVar12 + 0x20))(iVar14);
                      if ((iVar10 != 0) || (iVar14 != 0)) goto LAB_00626a06;
                      pcVar9 = "Method is not active (3)!";
                    }
                    else {
                      pcVar9 = "Do not support MethodObjectProperty yet!";
                    }
                  }
                  goto LAB_006266eb;
                }
                std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a8c,3);
                pcVar9 = "!";
                iVar14 = (**(code **)(*piVar4 + 0x24))();
                pbVar11 = std::operator<<(local_a84,
                                          "Too many arguments, the max no of arguments is ");
                pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                    (pbVar11,iVar14);
                std::operator<<(pbVar11,pcVar9);
                pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)std::
                            basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::str(local_a8c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_2,pbVar7);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_2d4);
                pbVar13 = local_a8c;
              }
              std::
              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              _vbase_destructor_(pbVar13);
              goto LAB_0062749f;
            }
            pcVar9 = "Properties only takes one argument!";
          }
        }
      }
    }
LAB_006266eb:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,pcVar9);
    goto LAB_0062749f;
  }
LAB_00626a7c:
  if (0 < *(int *)(in_ECX[0x23d] + 0x84)) {
    pbVar7 = local_50;
    goto LAB_00626a8e;
  }
  if (local_5 == '\0') goto LAB_006274ad;
  if (local_c < 1) {
    pcVar9 = "\"run/include\" requires atleast 1 argument (filename [arg1 arg2 arg3 arg4])!";
    goto LAB_006266eb;
  }
  switch(local_c) {
  case 1:
    if (param_1._3_1_ == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5ac,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4e8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      cVar2 = (**(code **)(*in_ECX + 0x20))
                        (local_29c,local_f8,local_88,local_c0,local_dc,param_2,local_a4,local_4e8,
                         local_5ac,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4e8);
      pbVar7 = local_5ac;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_734,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6fc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_654,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_61c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5e4,"");
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_5e4,local_61c,local_654,local_68c,param_2,local_6c4,
                         local_6fc,local_734,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5e4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_61c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_654);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6fc);
      pbVar7 = local_734;
    }
    break;
  case 2:
    if (param_1._3_1_ == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_670,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_408,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_814,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3d0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_638,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7f8,"");
      cVar2 = (**(code **)(*in_ECX + 0x20))
                        (local_29c,local_280,local_7f8,local_638,local_3d0,param_2,local_814,
                         local_408,local_670,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_638);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3d0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_814);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_408);
      pbVar7 = local_670;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4b0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6a8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_478,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7a4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_440,"");
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_280,local_440,local_7a4,local_478,param_2,local_6a8,
                         local_4b0,local_7dc,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_440);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_478);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4b0);
      pbVar7 = local_7dc;
    }
    break;
  case 3:
    if (param_1._3_1_ == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_558,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_76c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_520,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6e0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_37c,"");
      cVar2 = (**(code **)(*in_ECX + 0x20))
                        (local_29c,local_280,local_264,local_37c,local_6e0,param_2,local_520,
                         local_76c,local_558,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_37c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_520);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_76c);
      pbVar7 = local_558;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_750,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_788,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_590,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_718,"");
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_280,local_264,local_718,local_590,param_2,local_788,
                         local_5c8,local_750,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_718);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_590);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_788);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c8);
      pbVar7 = local_750;
    }
    break;
  case 4:
    if (param_1._3_1_ == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3b4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_398,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_600,"");
      cVar2 = (**(code **)(*in_ECX + 0x20))
                        (local_29c,local_280,local_264,local_248,local_600,param_2,local_7c0,
                         local_398,local_3b4,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_600);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_398);
      pbVar7 = local_3b4;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_494,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_45c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_424,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3ec,"");
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_280,local_264,local_248,local_3ec,param_2,local_424,
                         local_45c,local_494,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3ec);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_424);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_45c);
      pbVar7 = local_494;
    }
    break;
  case 5:
    if (param_1._3_1_ == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_53c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_504,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4cc,"");
      cVar2 = (**(code **)(*in_ECX + 0x20))
                        (local_29c,local_280,local_264,local_248,local_22c,param_2,local_4cc,
                         local_504,local_53c,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4cc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_504);
      pbVar7 = local_53c;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_328,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_574,"");
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_280,local_264,local_248,local_22c,param_2,local_574,
                         local_2d4,local_328,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_574);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d4);
      pbVar7 = local_328;
    }
    break;
  case 6:
    if (param_1._3_1_ == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30c,"");
      cVar2 = (**(code **)(*in_ECX + 0x20))
                        (local_29c,local_280,local_264,local_248,local_22c,local_210,param_2,
                         local_30c,local_2f0,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30c);
      pbVar7 = local_2f0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8,"");
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_280,local_264,local_248,local_22c,local_210,param_2,
                         local_2b8,local_130,&DAT_00c5441c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8);
      pbVar7 = local_130;
    }
    break;
  case 7:
    if (param_1._3_1_ == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
      cVar2 = (**(code **)(*in_ECX + 0x20))
                        (local_29c,local_280,local_264,local_248,local_22c,local_210,local_1f4,
                         param_2,local_114,&DAT_00c5441c);
      pbVar7 = local_114;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_280,local_264,local_248,local_22c,local_210,local_1f4,
                         param_2,local_6c,&DAT_00c5441c);
      pbVar7 = local_6c;
    }
    break;
  case 8:
    pbVar17 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              &DAT_00c5441c;
    pbVar7 = param_2;
    goto LAB_0062744f;
  case 9:
    pbVar7 = local_1bc;
    pbVar17 = param_2;
LAB_0062744f:
    if (param_1._3_1_ == '\0') {
      cVar2 = (**(code **)(*in_ECX + 0x20))();
    }
    else {
      cVar2 = (**(code **)(*in_ECX + 0x24))
                        (local_29c,local_280,local_264,local_248,local_22c,local_210,local_1f4,
                         local_1d8,pbVar7,pbVar17);
    }
    goto LAB_0062749b;
  default:
    goto LAB_0062749f;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
LAB_0062749b:
  if (cVar2 == '\0') {
LAB_0062749f:
    pbVar7 = local_50;
switchD_00626ac4_default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
LAB_00625909:
    uVar8 = 2;
    goto LAB_0062753d;
  }
LAB_006274ad:
  if (local_d == '\0') {
    if (local_e != '\0') goto LAB_006274f6;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,"");
    if (0 < local_c) {
      pbVar7 = local_29c;
      iVar14 = local_c;
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(param_2,pbVar7);
        pbVar7 = pbVar7 + 0x1c;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    if (local_e == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      uVar8 = 3;
      goto LAB_0062753d;
    }
LAB_006274f6:
    cVar2 = FUN_00624288(local_50,param_2);
    if (cVar2 == '\0') {
      (**(code **)(*in_ECX + 0x34))(local_50,param_2);
    }
  }
  pbVar7 = local_50;
LAB_00627519:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
LAB_0062753b:
  uVar8 = 0;
LAB_0062753d:
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a04);
  thunk_FUN_00417ee8(local_980,0x1c,0xd,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  thunk_FUN_00417ee8(local_29c,0x1c,0xd,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_360);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_344);
  return uVar8;
}


