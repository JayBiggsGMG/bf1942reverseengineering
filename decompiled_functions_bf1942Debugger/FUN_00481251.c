/*
 * Program: BF1942_r.exe
 * Function: FUN_00481251
 * Entry: 00481251
 * Naming: address-based
 */


void FUN_00481251(undefined4 param_1,int param_2,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_3,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *param_4,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_5)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  int iVar2;
  LPCSTR lpOutputString;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  char cVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  char *pcVar10;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var11;
  char *pcVar12;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_298 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_290 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_210 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_190 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_174 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  undefined1 local_cc [4];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  char local_5;
  
  if ((DAT_00c1c248 != 0) && (*(char *)(DAT_00c1c248 + 0x8bc) != '\0')) {
    if (in_ECX == 0) {
      return;
    }
    if (in_ECX == 1) {
      return;
    }
    if (in_ECX == 2) {
      return;
    }
    if (in_ECX == 5) {
      return;
    }
  }
  local_c = in_EDX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (in_ECX == 0) {
    pcVar12 = "Debug";
  }
  else if (in_ECX == 1) {
    pcVar12 = "Info";
  }
  else if (in_ECX == 2) {
    pcVar12 = "Warning";
  }
  else if (in_ECX == 3) {
    pcVar12 = "Assert";
  }
  else if (in_ECX == 4) {
    pcVar12 = "Error";
  }
  else if (in_ECX == 5) {
    pcVar12 = "Log";
  }
  else {
    pcVar12 = "(unknown)";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_2c,pcVar12);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_210,2);
  pcVar10 = ": ";
  pcVar7 = ": ";
  pbVar4 = local_2c;
  pcVar12 = "): ";
  cVar6 = '(';
  iVar2 = param_2;
  pbVar8 = local_c;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_210,param_5);
  pbVar1 = std::operator<<(pbVar1,cVar6);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar2);
  pbVar1 = std::operator<<(pbVar1,pcVar12);
  pbVar1 = std::operator<<(pbVar1,pbVar4);
  pbVar1 = std::operator<<(pbVar1,pcVar7);
  pbVar1 = std::operator<<(pbVar1,pbVar8);
  std::operator<<(pbVar1,pcVar10);
  if (in_ECX == 3) {
    pcVar12 = ") ";
    pbVar4 = param_3;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_210,"(");
    pbVar1 = std::operator<<(pbVar1,pbVar4);
    std::operator<<(pbVar1,pcVar12);
  }
  p_Var9 = endl_exref;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_210,param_4);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
  if (*(char *)(DAT_00c1c248 + 0x15d) == '\0') {
    iVar2 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_210);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      lpOutputString = (LPCSTR)(iVar2 + 4);
    }
    else {
      lpOutputString = *(LPCSTR *)(iVar2 + 4);
    }
    OutputDebugStringA(lpOutputString);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if (in_ECX == 5) {
    uVar3 = std::operator+(local_48,(char)param_4);
    thunk_FUN_00471b4c(uVar3);
  }
  else {
    uVar3 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_210);
    thunk_FUN_00471b75(uVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  if (in_ECX == 2) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,2);
    pcVar12 = "] : ";
    cVar6 = '[';
    p_Var9 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,local_2c
                            );
    pbVar1 = std::operator<<(pbVar1,cVar6);
    pbVar1 = std::operator<<(pbVar1,local_c);
    pbVar1 = std::operator<<(pbVar1,pcVar12);
    pbVar1 = std::operator<<(pbVar1,param_4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    iVar2 = *DAT_00c54414;
    uVar3 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_c8);
    (**(code **)(iVar2 + 0xc))(uVar3);
    pbVar4 = local_120;
LAB_00481930:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  }
  else {
    if (in_ECX != 3) {
      if (in_ECX != 4) {
        iVar2 = *DAT_00c54414;
        uVar3 = std::operator+(local_48,(char)param_4);
        (**(code **)(iVar2 + 0xc))(uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        goto LAB_0048193f;
      }
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_c8,2);
      if (*(int *)(local_c + 0x14) != 0) {
        p_Var9 = endl_exref;
        pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                                 "Module: ");
        pbVar1 = std::operator<<(pbVar1,local_c);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
        p_Var9 = endl_exref;
        pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                                 "File: ");
        pbVar1 = std::operator<<(pbVar1,param_5);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
        p_Var9 = endl_exref;
        pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                                 "Line: ");
        pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,param_2)
        ;
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                  ((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,endl_exref);
      }
      if (*(int *)(param_3 + 0x14) != 0) {
        p_Var9 = endl_exref;
        pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                                 "Expression: ");
        pbVar1 = std::operator<<(pbVar1,param_3);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
      }
      if (*(int *)(param_4 + 0x14) != 0) {
        p_Var9 = endl_exref;
        pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                                 param_4);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
      }
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00c54414 + 0x7c))();
      if (*(int *)(pbVar4 + 0x14) != 0) {
        pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                                 "Current confile:");
        std::operator<<(pbVar1,pbVar4);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                  ((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,endl_exref);
      }
      uVar3 = std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(local_c8);
      thunk_FUN_00471b4c(uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174);
      if (*(char *)(DAT_00c1c248 + 0x8bd) != '\0') {
LAB_00481837:
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      uVar3 = std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(local_c8);
      thunk_FUN_00475a0c(uVar3);
      pbVar4 = local_158;
      goto LAB_00481930;
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,2);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_298,3);
    iVar2 = param_2;
    pbVar1 = std::operator<<(local_290,param_5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar2);
    FUN_00642e08();
    iVar2 = DAT_00c1d5c4;
    uVar3 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_298);
    piVar5 = (int *)thunk_FUN_0047e1da(local_cc,uVar3);
    local_5 = *piVar5 != iVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
    p_Var9 = endl_exref;
    p_Var11 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                             "Debug assertion failed!");
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var11);
    p_Var9 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                             "Module: ");
    pbVar1 = std::operator<<(pbVar1,local_c);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    p_Var9 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,"File: "
                            );
    pbVar1 = std::operator<<(pbVar1,param_5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    p_Var9 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,"Line: "
                            );
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,param_2);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              ((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,endl_exref);
    if (*(int *)(param_3 + 0x14) != 0) {
      p_Var9 = endl_exref;
      pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                               "Expression: ");
      pbVar1 = std::operator<<(pbVar1,param_3);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    }
    if (*(int *)(param_4 + 0x14) != 0) {
      p_Var9 = endl_exref;
      pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                               "Text: ");
      pbVar1 = std::operator<<(pbVar1,param_4);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    }
    p_Var9 = endl_exref;
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,endl_exref);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    p_Var9 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                             "Select RETRY to continue and suppress all assertions from this");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    p_Var9 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                             "location during the remainder of this session.");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              ((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,endl_exref);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c54414 + 0x7c))();
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                             "Current confile:");
    std::operator<<(pbVar1,pbVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              ((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,endl_exref);
    uVar3 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_c8);
    thunk_FUN_00471b4c(uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
    if (local_5 == '\0') {
      if (*(char *)(DAT_00c1c248 + 0x8bd) != '\0') goto LAB_00481837;
      uVar3 = std::
              basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(local_c8);
      thunk_FUN_00475a0c(uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_190);
      if (DAT_00c1c242 != '\0') {
        uVar3 = std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                str(local_298);
        thunk_FUN_0047fdda(local_10,uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
        DAT_00c1c242 = '\0';
      }
    }
    FUN_00642e15();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_298);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_c8);
LAB_0048193f:
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_210);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


