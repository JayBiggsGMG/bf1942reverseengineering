/*
 * Program: BF1942_r.exe
 * Function: FUN_0068aa1d
 * Entry: 0068aa1d
 * Naming: address-based
 */


undefined1
FUN_0068aa1d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  size_t sVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 *local_40;
  int local_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_20;
  int *local_14;
  undefined1 local_10 [4];
  undefined4 *local_c;
  undefined4 local_8;
  
  FUN_00604db6();
  cVar1 = FUN_00605358(param_1,0,2,0);
  piVar14 = DAT_00c285d8;
  if (cVar1 == '\0') {
    uVar12 = 0;
  }
  else {
    local_14 = DAT_00c285d8;
    FUN_00687d94(0);
    FUN_0068a6a3(2000);
    (**(code **)(*piVar14 + 0x58))(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
    if (local_44 == (undefined4 *)0x0) {
      uVar13 = 0;
    }
    else {
      uVar13 = (int)local_40 - (int)local_44 >> 2;
    }
    iVar2 = FUN_006018db(2,local_34,0x272,local_80);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "saveAllUsedTemplates found:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    thunk_FUN_0042a2c5(0);
    for (puVar15 = local_44; puVar15 != local_40; puVar15 = puVar15 + 1) {
      iVar2 = *local_14;
      p_Var4 = (_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
                *)(**(code **)(*(int *)*puVar15 + 0x14))();
      pcVar5 = (char *)(**(code **)(iVar2 + 0x54))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_80,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
      piVar14 = (int *)*puVar15;
      local_38 = FUN_006018db(2,local_80,0x27c,local_9c);
      pcVar10 = pcVar5;
      pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                endl_exref;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar14 + 0x14))(&DAT_00b07844);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_38 + 0x40),"Jonas: ");
      pbVar3 = std::operator<<(pbVar3,pbVar6);
      pbVar3 = std::operator<<(pbVar3,pcVar10);
      pbVar3 = std::operator<<(pbVar3,pbVar16);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      if (*(int *)(pcVar5 + 0x14) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"objects/");
        sVar7 = strlen("objects/");
        iVar2 = FUN_00601d13(sVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        pbVar16 = local_24;
        if (iVar2 == 0) {
          for (; pbVar16 != local_20; pbVar16 = pbVar16 + 0x1c) {
            cVar1 = FUN_00601d45();
            if (cVar1 != '\0') goto LAB_0068ac25;
          }
          thunk_FUN_0042d58e(pcVar5);
        }
      }
LAB_0068ac25:
    }
    piVar8 = (int *)(**(code **)(*DAT_00c54450 + 0x24))();
    local_14 = piVar8;
    for (piVar14 = *(int **)((int)piVar8 + 4); piVar14 != *(int **)((int)piVar8 + 8);
        piVar14 = piVar14 + 1) {
      if ((*piVar14 != 0) &&
         (iVar2 = (**(code **)(*DAT_00c54450 + 0x28))(*piVar14), piVar8 = local_14,
         *(int *)(iVar2 + 0x14) != 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"objects/");
        sVar7 = strlen("objects/");
        iVar9 = FUN_00601d13(sVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        piVar8 = local_14;
        if (iVar9 == 0) {
          for (param_1 = local_24; param_1 != local_20; param_1 = param_1 + 0x1c) {
            cVar1 = FUN_00601d45();
            piVar8 = local_14;
            if (cVar1 != '\0') goto LAB_0068acb7;
          }
          thunk_FUN_0042d58e(iVar2);
          piVar8 = local_14;
        }
      }
LAB_0068acb7:
    }
    local_38 = (**(code **)(*DAT_00c4d2c0 + 0x30))();
    for (piVar14 = *(int **)(local_38 + 4); piVar14 != *(int **)(local_38 + 8);
        piVar14 = piVar14 + 1) {
      if ((int *)*piVar14 != (int *)0x0) {
        iVar2 = *DAT_00c4d2c0;
        uVar11 = (**(code **)(*(int *)*piVar14 + 0x10))();
        iVar2 = (**(code **)(iVar2 + 0x2c))(uVar11);
        if (*(int *)(iVar2 + 0x14) != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_64,"objects/");
          sVar7 = strlen("objects/");
          iVar9 = FUN_00601d13(sVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          if (iVar9 == 0) {
            for (param_1 = local_24; param_1 != local_20; param_1 = param_1 + 0x1c) {
              cVar1 = FUN_00601d45();
              if (cVar1 != '\0') goto LAB_0068ad51;
            }
            thunk_FUN_0042d58e(iVar2);
          }
        }
      }
LAB_0068ad51:
    }
    if (DAT_00d34a78 != 0) {
      local_c = (undefined4 *)thunk_FUN_0047b0c1();
      local_8 = 0;
      FUN_007fcfd3(local_10);
      if (local_c == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x0;
      }
      else {
        puVar15 = (undefined4 *)*local_c;
      }
      pbVar16 = local_24;
      if (puVar15 != local_c) {
LAB_0068ad99:
        do {
          if (pbVar16 == local_20) {
            thunk_FUN_0042d58e(puVar15 + 2);
          }
          else {
            cVar1 = FUN_00601d45();
            if (cVar1 == '\0') {
              pbVar16 = pbVar16 + 0x1c;
              goto LAB_0068ad99;
            }
          }
          puVar15 = (undefined4 *)*puVar15;
          pbVar16 = local_24;
        } while (puVar15 != local_c);
      }
      thunk_FUN_004838e0();
    }
    if (DAT_00d34bf0 != 0) {
      local_c = (undefined4 *)thunk_FUN_0047b0c1();
      local_8 = 0;
      FUN_00807b9f(local_10);
      if (local_c == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x0;
      }
      else {
        puVar15 = (undefined4 *)*local_c;
      }
      pbVar16 = local_24;
      if (puVar15 != local_c) {
LAB_0068ae03:
        do {
          if (pbVar16 == local_20) {
            thunk_FUN_0042d58e(puVar15 + 2);
          }
          else {
            cVar1 = FUN_00601d45();
            if (cVar1 == '\0') {
              pbVar16 = pbVar16 + 0x1c;
              goto LAB_0068ae03;
            }
          }
          puVar15 = (undefined4 *)*puVar15;
          pbVar16 = local_24;
        } while (puVar15 != local_c);
      }
      thunk_FUN_004838e0();
    }
    if (DAT_00d34a74 != 0) {
      local_c = (undefined4 *)thunk_FUN_0047b0c1();
      local_8 = 0;
      FUN_007faf48(local_10);
      if (local_c == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x0;
      }
      else {
        puVar15 = (undefined4 *)*local_c;
      }
      pbVar16 = local_24;
      if (puVar15 != local_c) {
LAB_0068ae6d:
        do {
          if (pbVar16 == local_20) {
            thunk_FUN_0042d58e(puVar15 + 2);
          }
          else {
            cVar1 = FUN_00601d45();
            if (cVar1 == '\0') {
              pbVar16 = pbVar16 + 0x1c;
              goto LAB_0068ae6d;
            }
          }
          puVar15 = (undefined4 *)*puVar15;
          pbVar16 = local_24;
        } while (puVar15 != local_c);
      }
      thunk_FUN_004838e0();
    }
    pbVar16 = local_24;
    if (DAT_00d34a7c != 0) {
      local_c = (undefined4 *)thunk_FUN_0047b0c1();
      local_8 = 0;
      FUN_007febb8(local_10);
      if (local_c == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x0;
      }
      else {
        puVar15 = (undefined4 *)*local_c;
      }
      pbVar16 = local_24;
      if (puVar15 != local_c) {
LAB_0068aed7:
        do {
          if (pbVar16 == local_20) {
            thunk_FUN_0042d58e(puVar15 + 2);
          }
          else {
            cVar1 = FUN_00601d45();
            if (cVar1 == '\0') {
              pbVar16 = pbVar16 + 0x1c;
              goto LAB_0068aed7;
            }
          }
          puVar15 = (undefined4 *)*puVar15;
          pbVar16 = local_24;
        } while (puVar15 != local_c);
      }
      thunk_FUN_004838e0();
      pbVar16 = local_24;
    }
    for (; pbVar16 != local_20; pbVar16 = pbVar16 + 0x1c) {
      FUN_00686e4a();
      uVar13 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               rfind(pbVar16,'\\',*(uint *)npos_exref);
      if (uVar13 == *(uint *)npos_exref) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                  (pbVar16,'/',*(uint *)npos_exref);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (pbVar16,(uint)local_64,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    pcVar10 = (char *)std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_9c,"console.workingPath \"\"");
    uVar11 = std::operator+(local_64,pcVar10);
    FUN_00605306(uVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
    thunk_FUN_0042d3e9();
    FUN_006894e8();
    uVar12 = 1;
  }
  FUN_00604dbc();
  return uVar12;
}


