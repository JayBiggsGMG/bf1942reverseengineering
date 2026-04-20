/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048ca01
 * Entry: 00407473
 * Naming: address-based
 */


void thunk_FUN_0048ca01(undefined4 param_1,undefined4 param_2)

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
  char acStack_ec8 [2048];
  char acStack_6c8 [1024];
  DEVMODEA DStack_2c8;
  DEVMODEA aDStack_208 [2];
  _STARTUPINFOA _Stack_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  LONG LStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [4];
  char ****appppcStack_44 [2];
  _PROCESS_INFORMATION _Stack_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [32];
  int *piStack_c;
  char cStack_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_48,"BFMainNewRend\\Setup.cpp");
  iVar2 = FUN_006018db();
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)&param_1;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "*** restartBf1942 ");
  std::operator<<(pbVar3,pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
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
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "modId.empty()");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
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
     (cStack_5 = '\0', *(char *)(in_ECX + 0x3ee) != '\0')) {
    cStack_5 = '\x01';
  }
  piStack_c = (int *)0x0;
  cVar1 = thunk_FUN_0049c656();
  if ((cVar1 != '\0') && (cStack_5 == '\0')) {
    EnumDisplaySettingsA((LPCSTR)0x0,0xfffffffe,aDStack_208);
    FUN_00604db6();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,PTR_s_cache_orgDisplayMode_dat_00bfbcc0);
    cStack_5 = FUN_00605358();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    if (cStack_5 != '\0') {
      FUN_00604e47();
      thunk_FUN_00604d7c();
    }
    EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&DStack_2c8);
    LStack_4c = ChangeDisplaySettingsA(&DStack_2c8,1);
    if (LStack_4c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,"BFMainNewRend\\Setup.cpp");
      iVar2 = FUN_006018db();
      LVar6 = 0;
      pcVar4 = "succeded ChangeDisplaySettings2:";
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,"BFMainNewRend\\Setup.cpp");
      iVar2 = FUN_006018db();
      pcVar4 = "failed ChangeDisplaySettings2:";
      LVar6 = LStack_4c;
    }
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,LVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    thunk_FUN_00474345();
    if (piStack_c != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,"bfblack");
      (**(code **)(*piStack_c + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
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
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,pcVar4);
    if (*(char *)(in_ECX + 0x3ee) == '\0') {
      sprintf(acStack_6c8,"+game %s +restart 1 %s");
    }
    else {
      sprintf(acStack_6c8,"+restart 1 +dedicated 1 %s");
    }
    if (*(int *)(in_ECX + 0xa40) != 0) {
      strcat(acStack_6c8," +overlayPath \'");
      if (*(uint *)(in_ECX + 0xa44) < 0x10) {
        pcVar4 = (char *)(in_ECX + 0xa30);
      }
      else {
        pcVar4 = *(char **)(in_ECX + 0xa30);
      }
      strcat(acStack_6c8,pcVar4);
      strcat(acStack_6c8,"\'");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff110,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    cVar1 = thunk_FUN_0047a719();
    if (cVar1 != '\0') {
      sprintf(acStack_6c8,"%s +NoDll 1");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_68,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db();
    pcVar4 = acStack_6c8;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "arguments: ");
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    SetErrorMode(1);
    if (_Stack_3c.dwThreadId < 0x10) {
      appppcStack_44[0] = (char ****)appppcStack_44;
    }
    _spawnl(1,(char *)appppcStack_44[0],(char *)appppcStack_44[0]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  }
  else {
    GetCurrentProcessId();
    sprintf(acStack_6c8,"%u +game %s +restart 1 %s");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff110,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    cVar1 = thunk_FUN_0047a719();
    if (cVar1 != '\0') {
      sprintf(acStack_6c8,"%s +NoDll 1");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db();
    pcVar4 = acStack_6c8;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "arguments: ");
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
    memset(&_Stack_ac,0,0x44);
    _Stack_ac.cb = 0x44;
    memset(&_Stack_3c,0,0x10);
    sprintf(acStack_ec8,"BlackScreen_r.exe %s");
    SetErrorMode(1);
    CreateProcessA((LPCSTR)0x0,acStack_ec8,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,
                   0x200,(LPVOID)0x0,(LPCSTR)0x0,&_Stack_ac,&_Stack_3c);
  }
  Sleep(1000);
  if (piStack_c != (int *)0x0) {
    (**(code **)(*piStack_c + 0x28))();
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(1);
}


