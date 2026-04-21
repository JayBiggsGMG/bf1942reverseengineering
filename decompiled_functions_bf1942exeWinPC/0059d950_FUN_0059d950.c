// Function: FUN_0059d950
// Address: 0059d950


undefined4 __thiscall
FUN_0059d950(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            uint param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *piVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  undefined4 uVar12;
  undefined **_Str2;
  char *pcVar13;
  size_t sVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar15;
  char local_a86;
  char local_a85;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a84 [20];
  int local_a70;
  char local_a65;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_a2c;
  int local_a28;
  int local_a24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a20 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a04 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9e8 [28];
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_9cc [132];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_948 [20];
  int local_934;
  undefined1 local_92c [28];
  undefined1 local_910 [28];
  undefined1 local_8f4 [28];
  undefined1 local_8d8 [28];
  undefined1 local_8bc [28];
  undefined1 local_8a0 [28];
  undefined1 local_884 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_868 [140];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_788 [308];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_654 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_638 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_61c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_600 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5e4 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_5dc [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_55c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_540 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_524 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_508 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_498 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_47c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_460 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_444 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_428 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_39c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_380 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_364 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_348 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_32c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_310 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_284 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_268 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_230 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_214 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_188 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (2 < uVar3) {
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](param_2,0);
    iVar5 = toupper((int)*pcVar4);
    if (iVar5 == 0x50) {
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_2,1);
      iVar5 = toupper((int)*pcVar4);
      if ((iVar5 == 0x42) &&
         (pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::operator[](param_2,2), *pcVar4 == '_')) {
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(param_2);
        if (5 < uVar3) {
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::operator[](param_2,3);
          iVar5 = toupper((int)*pcVar4);
          if (iVar5 == 0x53) {
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[](param_2,4);
            iVar5 = toupper((int)*pcVar4);
            if ((iVar5 == 0x56) &&
               (pcVar4 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::operator[](param_2,5), *pcVar4 == '_')) {
              uVar3 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      size(param_2);
              pcVar4 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(param_2);
              FUN_0045b9c0(pcVar4,uVar3);
              return 1;
            }
          }
        }
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(param_2);
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(param_2);
        FUN_0046f450(pcVar4,uVar3);
        return 1;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a84);
  pbVar11 = local_948;
  iVar5 = 0xd;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar11);
    pbVar11 = pbVar11 + 0x1c;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  pbVar11 = local_7c0;
  iVar5 = 0xd;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar11);
    pbVar11 = pbVar11 + 0x1c;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_9cc,param_2,1);
  std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_9cc,local_a84);
  if (local_a70 == 0) {
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_9cc);
    pbVar11 = local_654;
    iVar5 = 0xd;
    do {
      pbVar11 = pbVar11 + -0x1c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar11);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    pbVar11 = local_7dc;
    iVar5 = 0xd;
    do {
      pbVar11 = pbVar11 + -0x1c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar11);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a84);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a64);
    return 1;
  }
  piVar6 = (int *)FUN_0059bd90(&local_a2c,local_a84);
  iVar5 = *piVar6;
  if (iVar5 != param_1[0x241]) {
    if (param_1[0x243] == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a04);
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(param_2);
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(local_a84);
      if (uVar7 < uVar3) {
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(local_a84);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (param_2,(uint)local_654,uVar3 + 1);
        pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  std::operator+(local_638,(char *)(iVar5 + 0x28));
        pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  std::operator+(local_9e8,pbVar11);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_a04,pbVar11);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9e8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_638);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_654);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_a04,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar5 + 0x28));
      }
      param_1[0x243] = param_1[0x243] + 1;
      (**(code **)(*param_1 + 0xc))(local_a04);
      uVar12 = FUN_0059d950(local_a04,param_3,param_4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a04);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_3,"Alias Error: Max alias depth has been reached!");
      uVar12 = 2;
    }
    param_1[0x243] = 0;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_9cc);
    FUN_004012b0(local_7c0,0x1c,0xd,
                 ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                );
    FUN_004012b0(local_948,0x1c,0xd,
                 ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a84);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a64);
    return uVar12;
  }
  if (*(char *)(param_1[0x23d] + 0x90) != '\0') goto LAB_0059de84;
  _Str2 = &PTR_LAB_00903350;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_a84);
  iVar5 = _stricmp(pcVar4,(char *)_Str2);
  if (iVar5 != 0) {
    pcVar13 = "beginRem";
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_a84);
    iVar5 = _stricmp(pcVar4,pcVar13);
    if (iVar5 == 0) {
      if (param_1[0x23e] == 0) {
        pcVar4 = "\"beginRem\" not allowed on the highest level!";
        goto LAB_0059dda0;
      }
      iVar5 = *(int *)(param_1[0x23d] + 0x80);
      if (9 < iVar5) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_3,"\"beginRem\" max depth has been reached!");
        goto LAB_0059f46d;
      }
      *(int *)(param_1[0x23d] + 0x80) = iVar5 + 1;
    }
    else {
      pcVar13 = "endRem";
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_a84);
      iVar5 = _stricmp(pcVar4,pcVar13);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1[0x23d] + 0x80);
        if (0 < iVar5) {
          *(int *)(param_1[0x23d] + 0x80) = iVar5 + -1;
          goto LAB_0059de84;
        }
        pcVar4 = "Can not have a \"endRem\" without a \"beginRem\"!";
        goto LAB_0059dda0;
      }
      if (0 < *(int *)(param_1[0x23d] + 0x80)) goto LAB_0059eed3;
      pcVar13 = "beginNoExecution";
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_a84);
      iVar5 = _stricmp(pcVar4,pcVar13);
      if (iVar5 == 0) {
        if (param_1[0x23e] != 0) {
          iVar5 = *(int *)(param_1[0x23d] + 0x84);
          if (iVar5 < 10) {
            *(int *)(param_1[0x23d] + 0x84) = iVar5 + 1;
LAB_0059ea56:
            std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::_vbase_destructor_(local_9cc);
            FUN_004012b0(local_7c0,0x1c,0xd,
                         ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                        );
            goto LAB_0059debb;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_3,"\"beginNoExecution\" max depth has been reached!");
          goto LAB_0059f241;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_3,"\"beginNoExecution\" not allowed on the highest level!");
        goto LAB_0059f46d;
      }
      pcVar13 = "endNoExecution";
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_a84);
      iVar5 = _stricmp(pcVar4,pcVar13);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1[0x23d] + 0x84);
        if (iVar5 < 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_3,"Can not have a \"endNoExecution\" without a \"beginNoExecution\"!");
          goto LAB_0059f46d;
        }
        *(int *)(param_1[0x23d] + 0x84) = iVar5 + -1;
      }
      else {
        iVar5 = param_1[0x23d];
        if ((*(char *)(iVar5 + 0x8e) != '\0') && (*(char *)(iVar5 + 0x8c) == '\0')) {
          pcVar13 = "if";
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_a84);
          iVar5 = _stricmp(pcVar4,pcVar13);
          if (iVar5 == 0) {
            *(int *)(param_1[0x23d] + 0x88) = *(int *)(param_1[0x23d] + 0x88) + 1;
            goto LAB_0059ea56;
          }
          pcVar13 = "elseIf";
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_a84);
          iVar5 = _stricmp(pcVar4,pcVar13);
          if (iVar5 != 0) {
            pcVar13 = "else";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar5 = _stricmp(pcVar4,pcVar13);
            if (iVar5 != 0) {
              pcVar13 = "endIf";
              pcVar4 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(local_a84);
              iVar5 = _stricmp(pcVar4,pcVar13);
              if (iVar5 != 0) goto LAB_0059de84;
            }
          }
          iVar5 = param_1[0x23d];
          if (0 < *(int *)(iVar5 + 0x88)) {
            *(int *)(iVar5 + 0x88) = *(int *)(iVar5 + 0x88) + -1;
            goto LAB_0059f51c;
          }
        }
        if (*(char *)(iVar5 + 0x18) != '\0') {
          FUN_00411970(param_2);
          pcVar13 = "while";
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_a84);
          iVar5 = _stricmp(pcVar4,pcVar13);
          if (iVar5 == 0) {
            *(int *)(param_1[0x23d] + 0x28) = *(int *)(param_1[0x23d] + 0x28) + 1;
            goto LAB_0059ea56;
          }
          pcVar13 = "endWhile";
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_a84);
          iVar5 = _stricmp(pcVar4,pcVar13);
          if (iVar5 != 0) goto LAB_0059f51c;
          iVar5 = *(int *)(param_1[0x23d] + 0x28);
          if (0 < iVar5) {
            *(int *)(param_1[0x23d] + 0x28) = iVar5 + -1;
            goto LAB_0059de84;
          }
        }
        pcVar13 = "return";
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_a84);
        iVar5 = _stricmp(pcVar4,pcVar13);
        if (iVar5 != 0) {
          pcVar13 = "quit";
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_a84);
          iVar5 = _stricmp(pcVar4,pcVar13);
          if (iVar5 == 0) {
LAB_005a030b:
            if ((code *)param_1[0xbe] != (code *)0x0) {
              (*(code *)param_1[0xbe])();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(param_3,"*** Game will exit! ***");
          }
          else {
            pcVar13 = "exit";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar5 = _stricmp(pcVar4,pcVar13);
            if (iVar5 == 0) goto LAB_005a030b;
            pcVar13 = "var";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar5 = _stricmp(pcVar4,pcVar13);
            if (iVar5 == 0) {
LAB_0059e18e:
              iVar5 = 1;
            }
            else {
              pcVar13 = "const";
              pcVar4 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(local_a84);
              iVar5 = _stricmp(pcVar4,pcVar13);
              if (iVar5 == 0) goto LAB_0059e18e;
              iVar5 = 0;
            }
            iVar5 = FUN_0059c120(local_9cc,local_948,local_7c0,0xd,param_3,
                                 iVar5 + (uint)*(byte *)(param_1[0x23d] + 0x18) * 10);
            local_a24 = iVar5;
            if (iVar5 < 0) {
LAB_0059dda6:
              std::
              basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              _vbase_destructor_(local_9cc);
              FUN_004012b0(local_7c0,0x1c,0xd,
                           ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                          );
              goto LAB_0059dddd;
            }
            pcVar13 = "echo";
            local_a65 = '\0';
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              local_a65 = '\x01';
            }
            pcVar13 = "while";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              if (param_1[0x23e] == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"\"while\" not allowed on the highest level!");
                goto LAB_0059f46d;
              }
              if (iVar5 == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"\"while\" requires a expression!");
              }
              else {
                if (3 < iVar5) {
                  pcVar4 = "Syntax error in boolean expression!";
                  goto LAB_0059dda0;
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1[0x23d] + 0x2c),local_7c0);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1[0x23d] + 0x48),local_7a4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1[0x23d] + 100),local_788);
                iVar5 = param_1[0x23d];
                cVar1 = FUN_0059aab0(iVar5 + 0x2c,iVar5 + 0x48,iVar5 + 100,&local_a86,param_3);
                if (cVar1 != '\0') {
                  FUN_00411a50();
                  *(undefined1 *)(param_1[0x23d] + 0x18) = 1;
                  goto LAB_0059de84;
                }
              }
LAB_0059f241:
              std::
              basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              _vbase_destructor_(local_9cc);
              FUN_004012b0(local_7c0,0x1c,0xd,
                           ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                          );
LAB_0059dddd:
              FUN_004012b0(local_948,0x1c,0xd,
                           ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                          );
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a84);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a48);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a64);
              return 2;
            }
            pcVar13 = "endWhile";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              if (iVar5 < 1) {
                iVar5 = param_1[0x23d];
                if (*(char *)(iVar5 + 0x18) == '\0') {
                  pcVar4 = "Can not have a \"endWhile\" without a \"while\"!";
                  goto LAB_0059dda0;
                }
                *(undefined1 *)(iVar5 + 0x18) = 0;
                FUN_0059d250();
                local_a28 = 1000;
                do {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_a04);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_7dc);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_a20);
                  cVar1 = FUN_0059bf40(iVar5 + 0x2c,local_a04,param_3);
                  if (cVar1 == '\0') {
LAB_0059e4b7:
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a20);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_7dc);
                    pbVar11 = local_a04;
                    goto switchD_0059f594_default;
                  }
                  cVar1 = FUN_0059bf40(iVar5 + 0x48,local_7dc,param_3);
                  if (cVar1 == '\0') {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a20);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_7dc);
                    pbVar11 = local_a04;
                    goto LAB_0059f23b;
                  }
                  cVar1 = FUN_0059bf40(iVar5 + 100,local_a20,param_3);
                  if (cVar1 == '\0') {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a20);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_7dc);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a04);
                    goto LAB_0059dda6;
                  }
                  cVar1 = FUN_0059aab0(local_a04,local_7dc,local_a20,&local_a86,param_3);
                  if (cVar1 == '\0') goto LAB_0059e4b7;
                  if (local_a86 == '\0') {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a20);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_7dc);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a04);
                    if (local_a28 != 0) goto LAB_0059eed3;
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator=(param_3,"Number of loops in while loop exceeded 1000, breaking!!");
                    goto LAB_0059f241;
                  }
                  FUN_0059d8b0();
                  piVar6 = (int *)FUN_004f7910(&local_a2c);
                  piVar6 = (int *)*piVar6;
                  if (piVar6 != *(int **)(iVar5 + 0x20)) {
                    do {
                      std::operator+(local_600,(char)piVar6 + '\b');
                      (**(code **)(*param_1 + 4))(local_600,&DAT_009a9428,0,0,0,0,0);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_600);
                      piVar6 = (int *)*piVar6;
                    } while (piVar6 != (int *)*(int *)(iVar5 + 0x20));
                  }
                  FUN_0059d900();
                  iVar8 = local_a28 + -1;
                  local_a28 = iVar8;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_a20);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_7dc);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_a04);
                } while (iVar8 != 0);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"Number of loops in while loop exceeded 1000, breaking!!");
              }
              else {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"\"endWhile\" takes no arguments!");
              }
              goto LAB_0059f241;
            }
            pcVar13 = "var";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              if ((iVar5 == 1) || ((iVar5 == 3 && (bVar2 = std::operator==(local_7a4,"="), bVar2))))
              {
                sVar14 = 2;
                pcVar13 = "v_";
                pcVar4 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::c_str(local_7c0);
                iVar5 = _strnicmp(pcVar4,pcVar13,sVar14);
                if (iVar5 != 0) {
                  pcVar4 = "The variable name must begin with \"v_\"!";
                  goto LAB_0059dda0;
                }
                cVar1 = (**(code **)(*param_1 + 0x34))(local_7c0,local_910);
                if (cVar1 != '\0') goto LAB_0059eed3;
                std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_5e4,3);
                pcVar4 = "\"!";
                pbVar11 = local_7c0;
                pbVar9 = std::operator<<(abStack_5dc,"Variable redefinition \"");
                pbVar9 = std::operator<<(pbVar9,pbVar11);
                std::operator<<(pbVar9,pcVar4);
                pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)std::
                             basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::str(abStack_5e4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,pbVar11);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_9e8);
                std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                _vbase_destructor_(abStack_5e4);
              }
              else {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"\"var\" syntax: (variableName [= initValue])!");
              }
              goto LAB_0059f241;
            }
            pcVar13 = "const";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              if ((iVar5 != 3) || (bVar2 = std::operator!=(local_7a4,"="), bVar2)) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"\"const\" syntax: (constName = value)!");
              }
              else {
                sVar14 = 2;
                pcVar13 = "c_";
                pcVar4 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::c_str(local_7c0);
                iVar5 = _strnicmp(pcVar4,pcVar13,sVar14);
                if (iVar5 == 0) {
                  cVar1 = (**(code **)(*param_1 + 0x38))(local_7c0,local_910);
                  if (cVar1 != '\0') goto LAB_0059de84;
                  std::
                  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::
                  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_5e4,3);
                  pcVar4 = "\"!";
                  pbVar11 = local_7c0;
                  pbVar9 = std::operator<<(abStack_5dc,"Constant redefinition \"");
                  pbVar9 = std::operator<<(pbVar9,pbVar11);
                  std::operator<<(pbVar9,pcVar4);
                  pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)std::
                               basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::str(abStack_5e4);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator=(param_3,pbVar11);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_9e8);
                  std::
                  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::_vbase_destructor_(abStack_5e4);
                  goto LAB_0059dda6;
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"The constant name must begin with \"c_\"!");
              }
              goto LAB_0059f241;
            }
            pcVar13 = "if";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              if (param_1[0x23e] == 0) {
                pcVar4 = "\"if\" not allowed on the highest level!";
LAB_0059dda0:
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,pcVar4);
                goto LAB_0059dda6;
              }
              if (iVar5 == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"\"if\" requires a expression!");
              }
              else {
                if (3 < iVar5) {
LAB_0059e803:
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator=(param_3,"Syntax error in boolean expression!");
                  goto LAB_0059f241;
                }
                cVar1 = FUN_0059aab0(local_948,local_92c,local_910,&local_a86,param_3);
                if (cVar1 != '\0') {
                  FUN_0059d8b0();
                  *(char *)(param_1[0x23d] + 0x8c) = local_a86;
                  *(undefined1 *)(param_1[0x23d] + 0x8e) = 1;
LAB_0059ea4a:
                  *(char *)(param_1[0x23d] + 0x8d) = local_a86;
                  goto LAB_0059ea56;
                }
              }
LAB_0059f46d:
              std::
              basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              _vbase_destructor_(local_9cc);
              FUN_004012b0(local_7c0,0x1c,0xd,
                           ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                          );
              goto LAB_0059dddd;
            }
            pcVar13 = "endIf";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              if (iVar5 < 1) {
                if (*(char *)(param_1[0x23d] + 0x8e) != '\0') {
                  FUN_0059d900();
                  goto LAB_0059de84;
                }
                pcVar4 = "Can not have an \"endIf\" without an \"if\"!";
                goto LAB_0059dda0;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(param_3,"\"endIf\" takes no arguments!");
              goto LAB_0059f46d;
            }
            pcVar13 = "else";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              if (iVar5 < 1) {
                iVar5 = param_1[0x23d];
                if (*(char *)(iVar5 + 0x8e) == '\0') {
                  pcVar4 = "Can not have an \"else\" without an \"if\"!";
                  goto LAB_0059dda0;
                }
                if (*(char *)(iVar5 + 0x8f) == '\0') {
                  *(bool *)(iVar5 + 0x8c) = *(char *)(iVar5 + 0x8d) == '\0';
                  *(undefined1 *)(param_1[0x23d] + 0x8f) = 1;
                  goto LAB_0059de84;
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"Can not have an \"else\" after an \"else\"!");
                goto LAB_0059f46d;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(param_3,"\"else\" takes no arguments!");
              goto LAB_0059f241;
            }
            pcVar13 = "elseIf";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _stricmp(pcVar4,pcVar13);
            if (iVar8 == 0) {
              iVar8 = param_1[0x23d];
              if (*(char *)(iVar8 + 0x8e) == '\0') {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,"Can not have an \"elseIf\" without an \"if\"!");
              }
              else {
                if (*(char *)(iVar8 + 0x8f) != '\0') {
                  pcVar4 = "Can not have an \"elseIf\" after an \"else\"!";
                  goto LAB_0059dda0;
                }
                if (iVar5 == 0) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator=(param_3,"\"elseIf\" requires a expression!");
                  goto LAB_0059f46d;
                }
                if (3 < iVar5) goto LAB_0059e803;
                if (*(char *)(iVar8 + 0x8d) != '\0') {
                  *(undefined1 *)(iVar8 + 0x8c) = 0;
                  std::
                  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::_vbase_destructor_(local_9cc);
                  FUN_004012b0(local_7c0,0x1c,0xd,
                               ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                              );
                  goto LAB_0059debb;
                }
                cVar1 = FUN_0059aab0(local_948,local_92c,local_910,&local_a86,param_3);
                if (cVar1 != '\0') {
                  *(char *)(param_1[0x23d] + 0x8c) = local_a86;
                  goto LAB_0059ea4a;
                }
              }
              goto LAB_0059f241;
            }
            sVar14 = 2;
            pcVar13 = "v_";
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a84);
            iVar8 = _strnicmp(pcVar4,pcVar13,sVar14);
            if (iVar8 != 0) {
              sVar14 = 2;
              pcVar13 = "c_";
              pcVar4 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(local_a84);
              iVar8 = _strnicmp(pcVar4,pcVar13,sVar14);
              if (iVar8 == 0) {
                if (iVar5 != 0) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator=(param_3,"Wrong syntax!");
                  goto LAB_0059f46d;
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a04);
                cVar1 = FUN_0059bf40(local_a84,param_3,local_a04);
                if (cVar1 != '\0') {
                  pbVar11 = local_a04;
                  goto LAB_0059ed06;
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(param_3,local_a04);
                pbVar11 = local_a04;
LAB_0059f23b:
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (pbVar11);
              }
              else {
                pcVar13 = "alias";
                pcVar4 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::c_str(local_a84);
                iVar8 = _stricmp(pcVar4,pcVar13);
                if (iVar8 == 0) {
                  if (iVar5 == 1) {
                    piVar6 = (int *)FUN_0059bd90(&local_a2c,local_a84);
                    if (*piVar6 == param_1[0x241]) {
LAB_0059de84:
                      std::
                      basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ::_vbase_destructor_(local_9cc);
                      FUN_004012b0(local_7c0,0x1c,0xd,
                                   ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                  );
                      goto LAB_0059debb;
                    }
                    pcVar4 = (char *)std::operator+((char *)local_61c,
                                                    (
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)"Alias: ");
                    pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)std::operator+(local_654,pcVar4);
                    pcVar4 = (char *)std::operator+(local_638,pbVar11);
                    pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)std::operator+(local_9e8,pcVar4);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator=(param_3,pbVar11);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_9e8);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_638);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_654);
                    pbVar11 = local_61c;
LAB_0059ed06:
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (pbVar11);
                    std::
                    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ::_vbase_destructor_(local_9cc);
                    FUN_004012b0(local_7c0,0x1c,0xd,
                                 ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                );
                    goto LAB_005a0361;
                  }
                  if (iVar5 == 2) {
                    uVar12 = FUN_0059cf00(local_948,local_92c,param_3);
                    std::
                    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ::_vbase_destructor_(local_9cc);
                    FUN_004012b0(local_7c0,0x1c,0xd,
                                 ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                );
                    FUN_004012b0(local_948,0x1c,0xd,
                                 ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                );
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a84);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a48);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_a64);
                    return uVar12;
                  }
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator=(param_3,"Wrong syntax!: most have 2 arg.");
                }
                else {
                  pcVar13 = "listalias";
                  pcVar4 = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(local_a84);
                  iVar8 = _stricmp(pcVar4,pcVar13);
                  if (iVar8 == 0) {
                    if (iVar5 != 0) {
                      pcVar4 = "Wrong syntax!";
                      goto LAB_0059dda0;
                    }
                    local_a2c = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  **)param_1[0x241];
                    if (local_a2c !=
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)param_1[0x241]) {
                      do {
                        iVar5 = *param_1;
                        pcVar4 = (char *)std::operator+((char *)local_61c,
                                                        (
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)"Alias: ");
                        pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)std::operator+(local_654,pcVar4);
                        pcVar4 = (char *)std::operator+(local_638,pbVar11);
                        uVar12 = std::operator+(local_9e8,pcVar4);
                        (**(code **)(iVar5 + 0xc))(uVar12);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_9e8);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_638);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_654);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_61c);
                        FUN_006243f0();
                      } while (local_a2c !=
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)param_1[0x241]);
                    }
LAB_0059eed3:
                    std::
                    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ::_vbase_destructor_(local_9cc);
                    FUN_004012b0(local_7c0,0x1c,0xd,
                                 ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                );
                    goto LAB_0059debb;
                  }
                  pcVar13 = "unalias";
                  pcVar4 = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(local_a84);
                  iVar8 = _stricmp(pcVar4,pcVar13);
                  if (iVar8 == 0) {
                    if (iVar5 == 1) {
                      piVar6 = (int *)FUN_0059bd90(&local_a2c,local_948);
                      if (*piVar6 != param_1[0x241]) {
                        FUN_0044bd30(&local_a2c,*piVar6);
                      }
                      goto LAB_0059de84;
                    }
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator=(param_3,"Wrong syntax!: most have 1 arg.");
                  }
                  else {
                    pcVar13 = "run";
                    local_a85 = '\0';
                    pcVar4 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::c_str(local_a84);
                    iVar8 = _stricmp(pcVar4,pcVar13);
                    if (iVar8 == 0) {
                      if ((param_4 & 2) == 0) goto LAB_0059eed3;
                      local_a85 = '\x01';
                    }
                    pcVar13 = "include";
                    pcVar4 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::c_str(local_a84);
                    iVar8 = _stricmp(pcVar4,pcVar13);
                    bVar2 = iVar8 == 0;
                    if (bVar2) {
                      local_a85 = '\x01';
                    }
                    uVar3 = 0;
                    pcVar4 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::operator[](local_a84,0);
                    cVar1 = *pcVar4;
                    while ((cVar1 != '\0' &&
                           (pcVar4 = std::
                                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     ::operator[](local_a84,uVar3), *pcVar4 != '.'))) {
                      uVar3 = uVar3 + 1;
                      pcVar4 = std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::operator[](local_a84,uVar3);
                      cVar1 = *pcVar4;
                    }
                    pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)std::
                                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 ::substr(local_a84,(uint)local_9e8,0);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator=(local_a64,pbVar11);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_9e8);
                    pcVar4 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::operator[](local_a84,uVar3);
                    if (((*pcVar4 == '.') || (local_a85 != '\0')) || (local_a65 != '\0')) {
                      local_a86 = '\0';
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_a20);
                      local_a28 = 0;
                      if (0 < iVar5) {
                        local_a2c = local_7c0;
                        do {
                          pcVar13 = "->";
                          pcVar4 = std::
                                   basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   ::c_str(local_a2c);
                          iVar8 = _stricmp(pcVar4,pcVar13);
                          if (iVar8 == 0) {
                            if (iVar5 < local_a28 + 2) {
                              pcVar4 = "A variable is required after \"->\"!";
                              goto LAB_0059f22f;
                            }
                            if (local_a28 + 3 < iVar5) {
                              pcVar4 = "There can only be one variable after \"->\"!";
                              goto LAB_0059f573;
                            }
                            iVar8 = local_a28 * 0x1c;
                            sVar14 = 2;
                            pcVar13 = "v_";
                            pcVar4 = std::
                                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     ::c_str(local_7a4 + iVar8);
                            iVar5 = _strnicmp(pcVar4,pcVar13,sVar14);
                            if (iVar5 != 0) {
                              pcVar4 = 
                              "The variable after \"->\" must have a name that begins with \"v_\"!";
                              goto LAB_0059f45b;
                            }
                            local_a24 = local_a28;
                            local_a86 = '\x01';
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::operator=(local_a20,local_7a4 + iVar8);
                            iVar5 = local_a24;
                            break;
                          }
                          local_a28 = local_a28 + 1;
                          local_a2c = local_a2c + 0x1c;
                        } while (local_a28 < iVar5);
                      }
                      if ((local_a85 == '\0') && (local_a65 == '\0')) {
                        pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)(uVar3 + 1);
                        local_a2c = pbVar11;
                        pcVar4 = std::
                                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 ::operator[](local_a84,(uint)pbVar11);
                        cVar1 = *pcVar4;
                        while (cVar1 != '\0') {
                          pbVar11 = pbVar11 + 1;
                          pcVar4 = std::
                                   basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   ::operator[](local_a84,(uint)pbVar11);
                          cVar1 = *pcVar4;
                        }
                        pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)std::
                                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     ::substr(local_a84,(uint)local_9e8,(uint)local_a2c);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::operator=(local_a48,pbVar11);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_9e8);
                        piVar6 = (int *)FUN_005ac750(local_a64,local_a48);
                        if (piVar6 == (int *)0x0) {
                          pcVar4 = "Unknown object or method!";
LAB_0059f22f:
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::operator=(param_3,pcVar4);
                          pbVar11 = local_a20;
                          goto LAB_0059f23b;
                        }
                        cVar1 = (**(code **)(*piVar6 + 0x28))();
                        if (cVar1 == '\0') {
                          pcVar4 = "Method is not active!";
                        }
                        else {
                          uVar3 = (**(code **)(*piVar6 + 0x14))();
                          if ((uVar3 & 4) == 0) {
                            uVar3 = (**(code **)(*piVar6 + 0x14))();
                            if ((param_4 & uVar3) == 0) {
                              pcVar4 = "Unauthorised method!";
                              goto LAB_0059f22f;
                            }
LAB_0059f27e:
                            iVar8 = (**(code **)(*piVar6 + 0x10))();
                            if ((iVar8 == 2) && (iVar5 != 0)) {
                              pcVar4 = "Property is only readable!";
                              goto LAB_0059f45b;
                            }
                            iVar8 = (**(code **)(*piVar6 + 0x10))();
                            if ((iVar8 == 3) && (iVar5 == 0)) {
                              pcVar4 = "Property is only setable!";
                              goto LAB_0059f573;
                            }
                            iVar8 = (**(code **)(*piVar6 + 0x10))();
                            if (((iVar8 == 1) ||
                                (iVar8 = (**(code **)(*piVar6 + 0x10))(), iVar8 == 3)) &&
                               (1 < iVar5)) {
                              pcVar4 = "Properties only takes one argument!";
                              goto LAB_0059f45b;
                            }
                            iVar8 = (**(code **)(*piVar6 + 0x20))();
                            if (iVar5 < iVar8) {
                              std::
                              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (abStack_5e4,3);
                              pcVar13 = "!";
                              iVar5 = (**(code **)(*piVar6 + 0x20))();
                              pcVar4 = "Too few arguments, the min no of arguments is ";
                            }
                            else {
                              iVar8 = (**(code **)(*piVar6 + 0x24))();
                              if (iVar5 <= iVar8) {
                                if (*(int *)(param_1[0x23d] + 0x84) < 1) {
                                  piVar10 = (int *)(**(code **)(*piVar6 + 4))();
                                  if (piVar10 == (int *)0x0) {
                                    DAT_009a9450 = param_1;
                                    pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(**(code **)(*piVar6 + 0x40))
                                                           (local_9e8,local_948,local_a24);
LAB_0059f4ec:
                                    std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::operator=(param_3,pbVar11);
                                    std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::
                                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              (local_9e8);
                                    goto LAB_0059f502;
                                  }
                                  uVar3 = (**(code **)(*piVar10 + 0x18))();
                                  if ((uVar3 & 1) == 0) {
                                    pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(**(code **)(*piVar10 + 0xc))
                                                           (local_9e8,local_948,local_a24,0);
                                    goto LAB_0059f4ec;
                                  }
                                  piVar6 = (int *)FUN_006240f0(piVar10[2]);
                                  if (piVar6 == (int *)0x0) {
                                    pcVar4 = "Method is not active (2)!";
                                  }
                                  else {
                                    uVar3 = (**(code **)(*piVar6 + 0x18))();
                                    if ((uVar3 & 1) == 0) {
                                      iVar5 = (**(code **)(*piVar6 + 0x24))(0);
                                      iVar8 = (**(code **)(*piVar10 + 0x20))(iVar5);
                                      if ((iVar8 == 0) && (iVar5 == 0)) {
                                        pcVar4 = "Method is not active (3)!";
                                        goto LAB_0059f45b;
                                      }
                                      pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(**(code **)(*piVar10 + 0xc))
                                                             (local_9e8,local_948,local_a24,iVar5);
                                      goto LAB_0059f4ec;
                                    }
                                    pcVar4 = "Do not support MethodObjectProperty yet!";
                                  }
                                  goto LAB_0059f573;
                                }
                                goto LAB_0059f512;
                              }
                              std::
                              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (abStack_5e4,3);
                              pcVar13 = "!";
                              iVar5 = (**(code **)(*piVar6 + 0x24))();
                              pcVar4 = "Too many arguments, the max no of arguments is ";
                            }
                            pbVar9 = std::operator<<(abStack_5dc,pcVar4);
                            pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::
                                     operator<<(pbVar9,iVar5);
                            std::operator<<(pbVar9,pcVar13);
                            pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)std::
                                         basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         ::str(abStack_5e4);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::operator=(param_3,pbVar11);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_9e8);
                            std::
                            basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::_vbase_destructor_(abStack_5e4);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_a20);
                            goto LAB_0059dda6;
                          }
                          if ((char)param_1[0x23f] != '\0') {
                            if ((param_4 & 2) != 0) goto LAB_0059f27e;
                            pcVar4 = "Unauthorised method!";
                            goto LAB_0059f573;
                          }
                          pcVar4 = "Unauthorised method!";
                        }
LAB_0059f45b:
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::operator=(param_3,pcVar4);
LAB_0059f463:
                        pbVar11 = local_a20;
                        goto switchD_0059f594_default;
                      }
LAB_0059f502:
                      if (0 < *(int *)(param_1[0x23d] + 0x84)) {
LAB_0059f512:
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_a20);
                        goto LAB_0059f51c;
                      }
                      if (local_a85 != '\0') {
                        if (local_a24 < 1) {
                          pcVar4 = 
                          "\"run/include\" requires atleast 1 argument (filename [arg1 arg2 arg3 arg4])!"
                          ;
LAB_0059f573:
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::operator=(param_3,pcVar4);
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_a20);
                          goto LAB_0059dda6;
                        }
                        switch(local_a24) {
                        case 1:
                          if (bVar2) {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_508,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2a0,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_54,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_8c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_c4,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_fc,"");
                            cVar1 = (**(code **)(*param_1 + 0x24))
                                              (local_948,local_fc,local_c4,local_8c,local_54,param_3
                                               ,local_1c,local_2a0,local_508,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_fc);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_c4);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_8c);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_54);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1c);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2a0);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_508);
                          }
                          else {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_134,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_16c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1a4,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1f8,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_7dc,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_a04,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_600,"");
                            cVar1 = (**(code **)(*param_1 + 0x20))
                                              (local_948,local_600,local_a04,local_7dc,local_1f8,
                                               param_3,local_1a4,local_16c,local_134,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_600);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_a04);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_7dc);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1f8);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1a4);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_16c);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_134);
                          }
                          break;
                        case 2:
                          if (bVar2) {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_3b8,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_55c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_3f0,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_118,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_428,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_230,"");
                            cVar1 = (**(code **)(*param_1 + 0x24))
                                              (local_948,local_92c,local_230,local_428,local_118,
                                               param_3,local_3f0,local_55c,local_3b8,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_230);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_118);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_3f0);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_55c);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_3b8);
                          }
                          else {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_460,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_a8,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_498,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_268,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_4d0,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_150,"");
                            cVar1 = (**(code **)(*param_1 + 0x20))
                                              (local_948,local_92c,local_150,local_4d0,local_268,
                                               param_3,local_498,local_a8,local_460,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_150);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_4d0);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_268);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_498);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_a8);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_460);
                          }
                          break;
                        case 3:
                          if (bVar2) {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_540,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_70,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2d8,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_188,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_310,"");
                            cVar1 = (**(code **)(*param_1 + 0x24))
                                              (local_948,local_92c,local_910,local_310,local_188,
                                               param_3,local_2d8,local_70,local_540,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_310);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_188);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2d8);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_70);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_540);
                          }
                          else {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_e0,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_348,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1c0,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_380,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_38,"");
                            cVar1 = (**(code **)(*param_1 + 0x20))
                                              (local_948,local_92c,local_910,local_38,local_380,
                                               param_3,local_1c0,local_348,local_e0,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_38);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_380);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1c0);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_348);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_e0);
                          }
                          break;
                        case 4:
                          if (bVar2) {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_39c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_3d4,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_40c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_444,"");
                            cVar1 = (**(code **)(*param_1 + 0x24))
                                              (local_948,local_92c,local_910,local_8f4,local_444,
                                               param_3,local_40c,local_3d4,local_39c,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_444);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_40c);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_3d4);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_39c);
                          }
                          else {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_47c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_4b4,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_4ec,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_524,"");
                            cVar1 = (**(code **)(*param_1 + 0x20))
                                              (local_948,local_92c,local_910,local_8f4,local_524,
                                               param_3,local_4ec,local_4b4,local_47c,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_524);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_4ec);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_4b4);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_47c);
                          }
                          break;
                        case 5:
                          if (bVar2) {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_24c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_284,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2bc,"");
                            cVar1 = (**(code **)(*param_1 + 0x24))
                                              (local_948,local_92c,local_910,local_8f4,local_8d8,
                                               param_3,local_2bc,local_284,local_24c,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2bc);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_284);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_24c);
                          }
                          else {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2f4,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_32c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_364,"");
                            cVar1 = (**(code **)(*param_1 + 0x20))
                                              (local_948,local_92c,local_910,local_8f4,local_8d8,
                                               param_3,local_364,local_32c,local_2f4,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_364);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_32c);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_2f4);
                          }
                          break;
                        case 6:
                          if (bVar2) {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_654,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_61c,"");
                            cVar1 = (**(code **)(*param_1 + 0x24))
                                              (local_948,local_92c,local_910,local_8f4,local_8d8,
                                               local_8bc,param_3,local_61c,local_654,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_61c);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_654);
                          }
                          else {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1dc,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_214,"");
                            cVar1 = (**(code **)(*param_1 + 0x20))
                                              (local_948,local_92c,local_910,local_8f4,local_8d8,
                                               local_8bc,param_3,local_214,local_1dc,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_214);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_1dc);
                          }
                          break;
                        case 7:
                          if (bVar2) {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_9e8,"");
                            cVar1 = (**(code **)(*param_1 + 0x24))
                                              (local_948,local_92c,local_910,local_8f4,local_8d8,
                                               local_8bc,local_8a0,param_3,local_9e8,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_9e8);
                          }
                          else {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_638,"");
                            cVar1 = (**(code **)(*param_1 + 0x20))
                                              (local_948,local_92c,local_910,local_8f4,local_8d8,
                                               local_8bc,local_8a0,param_3,local_638,&DAT_009a9428);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_638);
                          }
                          break;
                        case 8:
                          iVar5 = *param_1;
                          pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&DAT_009a9428;
                          pbVar11 = param_3;
                          if (bVar2) {
LAB_005a01d9:
                            cVar1 = (**(code **)(iVar5 + 0x24))
                                              (local_948,local_92c,local_910,local_8f4,local_8d8,
                                               local_8bc,local_8a0,local_884,pbVar11,pbVar15);
                          }
                          else {
                            cVar1 = (**(code **)(iVar5 + 0x20))();
                          }
                          break;
                        case 9:
                          iVar5 = *param_1;
                          pbVar11 = local_868;
                          pbVar15 = param_3;
                          if (bVar2) goto LAB_005a01d9;
                          cVar1 = (**(code **)(iVar5 + 0x20))
                                            (local_948,local_92c,local_910,local_8f4,local_8d8,
                                             local_8bc,local_8a0,local_884,local_868,param_3);
                          break;
                        default:
                          goto LAB_0059f463;
                        }
                        if (cVar1 == '\0') goto LAB_0059f463;
                      }
                      if (local_a65 == '\0') {
                        if (local_a86 != '\0') goto LAB_005a02aa;
                      }
                      else {
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::operator=(param_3,"");
                        if (0 < local_a24) {
                          pbVar11 = local_948;
                          iVar5 = local_a24;
                          do {
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::operator+=(param_3,pbVar11);
                            pbVar11 = pbVar11 + 0x1c;
                            iVar5 = iVar5 + -1;
                          } while (iVar5 != 0);
                        }
                        if (local_a86 == '\0') {
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_a20);
                          std::
                          basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::_vbase_destructor_(local_9cc);
                          FUN_004012b0(local_7c0,0x1c,0xd,
                                       ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                      );
                          FUN_004012b0(local_948,0x1c,0xd,
                                       ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                      );
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_a84);
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_a48);
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_a64);
                          return 3;
                        }
LAB_005a02aa:
                        cVar1 = FUN_0059c080(local_a20,param_3);
                        if (cVar1 == '\0') {
                          (**(code **)(*param_1 + 0x34))(local_a20,param_3);
                        }
                      }
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_a20);
                      std::
                      basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ::_vbase_destructor_(local_9cc);
                      FUN_004012b0(local_7c0,0x1c,0xd,
                                   ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                                  );
                      goto LAB_005a0361;
                    }
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    operator=(param_3,"Wrong syntax!");
                  }
                }
              }
              goto LAB_0059f241;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a04);
            cVar1 = FUN_0059bf40(local_a84,param_3,local_a04);
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(param_3,local_a04);
              pbVar11 = local_a04;
switchD_0059f594_default:
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar11)
              ;
              goto LAB_0059f46d;
            }
            if (local_934 != 0) {
              if ((iVar5 == 2) && (bVar2 = std::operator==(local_948,"="), bVar2)) {
                FUN_0059c080(local_a84,local_92c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a04);
                std::
                basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ::_vbase_destructor_(local_9cc);
                FUN_004012b0(local_7c0,0x1c,0xd,
                             ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                            );
                goto LAB_0059debb;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(param_3,"Wrong syntax!");
              pbVar11 = local_a04;
              goto switchD_0059f594_default;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a04)
            ;
          }
          std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          _vbase_destructor_(local_9cc);
          FUN_004012b0(local_7c0,0x1c,0xd,
                       ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                      );
LAB_005a0361:
          FUN_004012b0(local_948,0x1c,0xd,
                       ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                      );
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a84);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a64);
          return 0;
        }
        if (param_1[0x23e] == 0) {
          pcVar4 = "\"return\" not allowed on the highest level!";
          goto LAB_0059dda0;
        }
        *(undefined1 *)(param_1[0x23d] + 0x90) = 1;
      }
    }
  }
LAB_0059f51c:
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_9cc);
  FUN_004012b0(local_7c0,0x1c,0xd,
               ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
LAB_0059debb:
  FUN_004012b0(local_948,0x1c,0xd,
               ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a84);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a64);
  return 1;
}


