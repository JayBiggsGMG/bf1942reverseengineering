/*
 * Program: BF1942_r.exe
 * Function: FUN_0051ee78
 * Entry: 0051ee78
 * Naming: address-based
 */


char FUN_0051ee78(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [12];
  undefined4 uStack_15c;
  int iStack_158;
  uint uStack_154;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined **local_30 [2];
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  int local_1f;
  undefined4 local_1b;
  int local_17;
  int local_10;
  float *local_c;
  int *local_8;
  
  cVar4 = '\0';
  local_10 = 0;
  local_c = (float *)(**(code **)(*DAT_00c285dc + 0x18))();
  if (local_c == (float *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"BFMultiPlayer\\serverAdmin.cpp");
    uStack_154 = 2;
    iStack_158 = 0x51eed7;
    iVar5 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "caster not found");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_30);
    return '\0';
  }
  if (param_5 == 0.0) {
    param_5 = local_c[0x2b];
  }
  iVar5 = FUN_0051ec4a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  bVar2 = false;
  if (param_1 == 0) {
    pcVar9 = "Map Vote";
  }
  else if (param_1 == 1) {
    pcVar9 = "Kick Vote";
  }
  else {
    if (param_1 != 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_30,"BFMultiPlayer\\serverAdmin.cpp");
      uStack_154 = 0;
      iStack_158 = 0x51f2be;
      iVar5 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Unidentified vote type");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      goto LAB_0051f2ec;
    }
    pcVar9 = "Kick Vote (Team)";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_6c,pcVar9);
  if (*(char *)(iVar5 + 1) == '\0') {
    pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_6c);
    pcVar8 = "Vote Failed: %s is disabled on server.";
LAB_0051ef81:
    FUN_00601cbf(abStack_168,pcVar8,pcVar9);
  }
  else {
    cVar3 = FUN_0051db87();
    if ((cVar3 != '\0') && (*(uint *)(iVar5 + 0x34) != param_3)) {
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_6c);
      pcVar8 = "Vote Failed: %s already in progress.";
      goto LAB_0051ef81;
    }
    if (param_1 != 0) {
      if ((param_1 == 1) || (param_1 == 2)) {
        local_10 = (**(code **)(*DAT_00c285dc + 0x18))();
        if (local_10 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_30,"BFMultiPlayer\\serverAdmin.cpp");
          uStack_154 = 2;
          iStack_158 = 0x51f04f;
          iVar5 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "player not found");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          pcVar9 = "Vote Failed: Target player not found.";
          goto LAB_0051f089;
        }
        if ((param_1 == 2) &&
           (((cVar3 = FUN_0051db87(), cVar3 == '\0' &&
             (local_c[0x2b] != *(float *)(local_10 + 0xac))) ||
            ((cVar3 = FUN_0051db87(), cVar3 != '\0' &&
             ((local_c[0x2b] != *(float *)(local_10 + 0xac) &&
              (local_c[0x2b] != *(float *)(iVar5 + 0x3c))))))))) {
          pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_6c);
          pcVar8 = "%s Failed: Target player not on the same team.";
          goto LAB_0051ef81;
        }
      }
LAB_0051f0f7:
      cVar3 = FUN_0051db87();
      if (cVar3 == '\0') {
        local_c = local_c + param_1 + 0x86;
        if ((0.0 < *local_c) &&
           (fVar1 = *local_c, fVar7 = (float10)FUN_00602944(), fVar7 < (float10)(fVar1 + 180.0))) {
          pcVar9 = (char *)0xb4;
          pcVar8 = "Vote Failed: Minimum %d seconds between issuing votes.";
          goto LAB_0051ef81;
        }
        bVar2 = true;
        if (param_1 == 0) {
          uStack_154 = 0x51f16f;
          memset((void *)local_8[0x4e],0,0x100);
        }
        else {
          *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(local_10 + 0xac);
        }
        FUN_0051e53b();
        iStack_158 = local_8[0xff];
        uStack_154 = param_3;
        uStack_15c = 0x51f1a4;
        FUN_0051e26c();
        fVar7 = (float10)FUN_00602944();
        *local_c = (float)fVar7;
      }
      FUN_0051e1d5();
      uStack_154 = 0x51f1c8;
      cVar4 = FUN_0051e16a();
      if (param_1 == 0) {
        *(char *)(local_8[0x4e] + param_3) = *(char *)(local_8[0x4e] + param_3) + '\x01';
      }
      iVar6 = FUN_0051e4a5();
      if (cVar4 != '\0') {
        local_24 = (undefined1)param_3;
        local_21 = *(undefined1 *)(iVar5 + 0x40);
        local_28 = 0;
        local_30[0] = &PTR_LAB_00b35a10;
        local_17 = param_1;
        local_23 = **(undefined1 **)(iVar6 + 4);
        local_22 = (*(undefined1 **)(iVar6 + 4))[4];
        local_20 = (undefined1)param_2;
        if (bVar2) {
          local_1f = local_8[0xff];
          local_1b = 0;
        }
        else {
          local_1b = 3;
        }
        if ((param_1 == 0) ||
           (iVar5 = (**(code **)(*DAT_00c285dc + 0x20))(), param_5 == *(float *)(iVar5 + 0xac))) {
          FUN_0051dc93();
          FUN_00780178();
        }
        (**(code **)(*local_8 + 0x158))();
      }
      goto LAB_0051f2ec;
    }
    if ((-1 < (int)param_3) && (iVar6 = thunk_FUN_004732a2(), param_3 <= *(int *)(iVar6 + 8) - 1U))
    goto LAB_0051f0f7;
    pcVar9 = "Vote Failed: Map id outside Map Cycle";
LAB_0051f089:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_168,pcVar9)
    ;
  }
  FUN_004de556(param_2);
LAB_0051f2ec:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  return cVar4;
}


