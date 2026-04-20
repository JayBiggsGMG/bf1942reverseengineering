/*
 * Program: BF1942_r.exe
 * Function: FUN_00689e87
 * Entry: 00689e87
 * Naming: address-based
 */


undefined1 FUN_00689e87(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  char *pcVar14;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var15;
  char *pcVar16;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_1ec [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_16c [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined4 local_28 [4];
  int local_18;
  undefined1 local_11;
  undefined4 *local_10;
  
  FUN_00601920(&local_11,0xbc3);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_16c,2);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_16c,
                  "rem\nrem *** Templates in separate files ***\nrem\n");
  local_10 = *(undefined4 **)(DAT_00c285d8 + 0x28);
  local_18 = DAT_00c285d8;
  iVar3 = DAT_00c285d8;
  if (local_10 != (undefined4 *)0x0) goto LAB_0068a09c;
  for (; local_10 != *(undefined4 **)(iVar3 + 0x28); local_10 = (undefined4 *)*local_10) {
    piVar1 = (int *)local_10[2];
    if ((piVar1 != (int *)0x0) && (uVar6 = (**(code **)(*piVar1 + 0x20))(), (uVar6 & 1) != 0)) {
      uVar5 = (**(code **)(*piVar1 + 0x14))();
      cVar2 = FUN_006019d8(uVar5);
      if (cVar2 != '\0') {
        FUN_00604db6();
        uVar13 = 0;
        uVar11 = 2;
        uVar10 = 0;
        (**(code **)(*piVar1 + 0x14))(&DAT_00af6d30,0,2,0);
        pcVar16 = (char *)std::operator+((char *)local_b4,
                                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          *)"object/");
        uVar5 = std::operator+(local_ec,pcVar16);
        cVar2 = FUN_00605358(uVar5,uVar10,uVar11,uVar13);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_60,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
          iVar3 = FUN_006018db(2,local_60,0x561,local_7c);
          pcVar14 = "\"";
          (**(code **)(*piVar1 + 0x14))(&DAT_00af6d30);
          pcVar16 = (char *)std::operator+((char *)local_98,
                                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)"object/");
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_d0,pcVar16);
          pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"Failed to create objecttemplate file \"");
          pbVar7 = std::operator<<(pbVar7,pbVar4);
          std::operator<<(pbVar7,pcVar14);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          pbVar4 = local_7c;
        }
        else {
          puVar9 = local_28;
          piVar12 = piVar1;
          uVar5 = FUN_006050aa(piVar1,puVar9);
          FUN_00687e84(uVar5,piVar12,puVar9);
          p_Var15 = endl_exref;
          pcVar16 = (char *)(**(code **)(*piVar1 + 0x14))(&DAT_00af6d30);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_44,pcVar16);
          pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_16c,
                                   "run object/");
          pbVar7 = std::operator<<(pbVar7,pbVar4);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,p_Var15);
          pbVar4 = local_44;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
        FUN_00604dbc();
        iVar3 = local_18;
      }
    }
LAB_0068a09c:
  }
  FUN_00604db6();
  puVar9 = (undefined4 *)0x0;
  cVar2 = FUN_00605358(param_1,0,2,0);
  if (cVar2 == '\0') {
    uVar8 = 0;
  }
  else {
    uVar5 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_16c);
    FUN_00605306(uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    if (*(undefined4 **)(iVar3 + 0x28) != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)**(undefined4 **)(iVar3 + 0x28);
    }
    for (; puVar9 != *(undefined4 **)(iVar3 + 0x28); puVar9 = (undefined4 *)*puVar9) {
      piVar1 = (int *)puVar9[2];
      if (piVar1 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar1 + 0x14))();
        cVar2 = FUN_006019d8(uVar5);
        if ((cVar2 != '\0') && (uVar6 = (**(code **)(*piVar1 + 0x20))(), (uVar6 & 0x10) == 0)) {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_1ec,2);
          pcVar16 = " ***\nrem\n";
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_1ec,
                          "rem\nrem *** ");
          pbVar7 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0057b9fb();
          std::operator<<(pbVar7,pcVar16);
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(local_1ec);
          FUN_00605306(uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          FUN_006050aa();
          FUN_00686c30();
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          _vbase_destructor_(local_1ec);
        }
      }
    }
    uVar8 = 1;
  }
  FUN_00604dbc();
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_16c);
  FUN_00601bd1();
  thunk_FUN_00494f9e(local_28[0]);
  return uVar8;
}


