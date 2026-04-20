/*
 * Program: BF1942_r.exe
 * Function: FUN_0048ca01
 * Entry: 0048ca01
 * Naming: address-based
 */


void FUN_0048ca01(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000024;
  int in_stack_00000034;
  undefined4 in_stack_00000038;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  LONG LVar6;
  char local_ec8 [2048];
  char local_6c8 [1024];
  DEVMODEA local_2c8;
  DEVMODEA local_208 [2];
  _STARTUPINFOA local_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  LONG local_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [4];
  char ****local_44 [2];
  _PROCESS_INFORMATION local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  int *local_c;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"BFMainNewRend\\Setup.cpp");
  iVar2 = FUN_006018db();
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)&param_1;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "*** restartBf1942 ");
  std::operator<<(pbVar3,pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  *(undefined1 *)(in_ECX + 0x3ee) = 0;
  if (*(int *)(in_ECX + 0x2c0) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x2ac));
  }
  if (in_stack_00000034 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "modId.empty()");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x7d4));
  }
  thunk_FUN_004702b4();
  thunk_FUN_0047a1e1();
  thunk_FUN_00470d1b();
  thunk_FUN_00470ea6();
  thunk_FUN_00475279();
  CloseHandle(*(HANDLE *)(in_ECX + 0xaa4));
  *(undefined4 *)(in_ECX + 0xaa4) = 0;
  cVar1 = thunk_FUN_00496d72();
  if (((cVar1 != '\0') && (*(char *)(in_ECX + 0x524) != '\0')) ||
     (local_5 = '\0', *(char *)(in_ECX + 0x3ee) != '\0')) {
    local_5 = '\x01';
  }
  local_c = (int *)0x0;
  cVar1 = thunk_FUN_0049c656();
  if ((cVar1 != '\0') && (local_5 == '\0')) {
    EnumDisplaySettingsA((LPCSTR)0x0,0xfffffffe,local_208);
    FUN_00604db6();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,PTR_s_cache_orgDisplayMode_dat_00bfbcc0);
    local_5 = FUN_00605358();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (local_5 != '\0') {
      FUN_00604e47();
      thunk_FUN_00604d7c();
    }
    EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&local_2c8);
    local_4c = ChangeDisplaySettingsA(&local_2c8,1);
    if (local_4c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"BFMainNewRend\\Setup.cpp");
      iVar2 = FUN_006018db();
      LVar6 = 0;
      pcVar4 = "succeded ChangeDisplaySettings2:";
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"BFMainNewRend\\Setup.cpp");
      iVar2 = FUN_006018db();
      pcVar4 = "failed ChangeDisplaySettings2:";
      LVar6 = local_4c;
    }
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,LVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    thunk_FUN_00474345();
    if (local_c != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"bfblack");
      (**(code **)(*local_c + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    FUN_00604dbc();
  }
  thunk_FUN_0048c757();
  if (*(char *)(in_ECX + 0x8c3) != '\0') {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  cVar1 = thunk_FUN_0049c656();
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x3ee) != '\0')) {
    Sleep(2000);
    pcVar4 = "BF1942_w32ded_r.exe";
    if (*(char *)(in_ECX + 0x3ee) == '\0') {
      pcVar4 = "BF1942_r.exe";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,pcVar4);
    if (*(char *)(in_ECX + 0x3ee) == '\0') {
      sprintf(local_6c8,"+game %s +restart 1 %s");
    }
    else {
      sprintf(local_6c8,"+restart 1 +dedicated 1 %s");
    }
    if (*(int *)(in_ECX + 0xa40) != 0) {
      strcat(local_6c8," +overlayPath \'");
      if (*(uint *)(in_ECX + 0xa44) < 0x10) {
        pcVar4 = (char *)(in_ECX + 0xa30);
      }
      else {
        pcVar4 = *(char **)(in_ECX + 0xa30);
      }
      strcat(local_6c8,pcVar4);
      strcat(local_6c8,"\'");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff110,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    cVar1 = thunk_FUN_0047a719();
    if (cVar1 != '\0') {
      sprintf(local_6c8,"%s +NoDll 1");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_68,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db();
    pcVar4 = local_6c8;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "arguments: ");
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    SetErrorMode(1);
    if (local_3c.dwThreadId < 0x10) {
      local_44[0] = (char ****)local_44;
    }
    _spawnl(1,(char *)local_44[0],(char *)local_44[0]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  else {
    GetCurrentProcessId();
    sprintf(local_6c8,"%u +game %s +restart 1 %s");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff110,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    cVar1 = thunk_FUN_0047a719();
    if (cVar1 != '\0') {
      sprintf(local_6c8,"%s +NoDll 1");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db();
    pcVar4 = local_6c8;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "arguments: ");
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    memset(&local_ac,0,0x44);
    local_ac.cb = 0x44;
    memset(&local_3c,0,0x10);
    sprintf(local_ec8,"BlackScreen_r.exe %s");
    SetErrorMode(1);
    CreateProcessA((LPCSTR)0x0,local_ec8,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,
                   0x200,(LPVOID)0x0,(LPCSTR)0x0,&local_ac,&local_3c);
  }
  Sleep(1000);
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 0x28))();
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(1);
}


