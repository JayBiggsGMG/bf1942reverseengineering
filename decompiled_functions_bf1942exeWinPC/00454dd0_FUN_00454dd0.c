// Function: FUN_00454dd0
// Address: 00454dd0


void __thiscall FUN_00454dd0(int param_1)

{
  bool bVar1;
  char cVar2;
  FILE *_File;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  HANDLE *_Filename;
  char *pcVar7;
  _STARTUPINFOA *p_Var8;
  char *pcVar9;
  undefined2 *puVar10;
  undefined4 in_stack_00000024;
  int in_stack_00000034;
  undefined4 in_stack_00000038;
  int *local_d9c;
  _PROCESS_INFORMATION local_d98;
  uint uStack_d80;
  _STARTUPINFOA _Stack_d7c;
  DEVMODEA local_d38;
  undefined1 local_c9c [156];
  char acStack_c00 [1024];
  char acStack_800 [2048];
  
  *(undefined1 *)(param_1 + 0x3ee) = 0;
  if (*(int *)(param_1 + 0x2c0) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2ac));
  }
  if (in_stack_00000034 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x7d4));
  }
  _File = fopen("BF1942.pid","w");
  if (_File != (FILE *)0x0) {
    fprintf(_File,"-1");
    fclose(_File);
  }
  FUN_00447360();
  FUN_004423c0();
  if (*(int *)(param_1 + 0xa1c) != 0) {
    FUN_0040a0c0();
    if (*(int *)(param_1 + 0xa1c) != 0) {
      FUN_0040a890();
      FUN_0045bb60();
    }
    *(undefined4 *)(param_1 + 0xa1c) = 0;
  }
  *(undefined1 *)(param_1 + 0x8be) = 0;
  if (*(int *)(param_1 + 800) != 0) {
    FUN_005bd610();
    FUN_0045bb60();
    *(undefined4 *)(param_1 + 800) = 0;
  }
  CloseHandle(*(HANDLE *)(param_1 + 0xaa4));
  *(undefined4 *)(param_1 + 0xaa4) = 0;
  cVar2 = FUN_0045cff0();
  if (((cVar2 == '\0') || (*(char *)(param_1 + 0x524) == '\0')) &&
     (*(char *)(param_1 + 0x3ee) == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_d9c = (int *)0x0;
  cVar2 = FUN_0045f620();
  if ((cVar2 != '\0') && (!bVar1)) {
    EnumDisplaySettingsA((LPCSTR)0x0,0xfffffffe,(DEVMODEA *)local_c9c);
    FUN_00583840();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_d98,PTR_s_cache_orgDisplayMode_dat_0095763c);
    cVar2 = FUN_00583a20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_d98);
    if (cVar2 != '\0') {
      FUN_005838a0();
      FUN_00583870();
    }
    EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&local_d38);
    ChangeDisplaySettingsA(&local_d38,1);
    local_d9c = (int *)(**(code **)(*DAT_009a4f50 + 0x28))();
    if (local_d9c != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_d98,"bfblack");
      (**(code **)(*local_d9c + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_d98);
    }
    FUN_00583850();
  }
  FUN_00454be0();
  if (*(char *)(param_1 + 0x8c3) != '\0') {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  cVar2 = FUN_0045f620();
  if ((cVar2 == '\0') || (*(char *)(param_1 + 0x3ee) != '\0')) {
    Sleep(2000);
    pcVar3 = "BF1942_w32ded.exe";
    if (*(char *)(param_1 + 0x3ee) == '\0') {
      pcVar3 = "BF1942.exe";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_d98,pcVar3);
    if (*(char *)(param_1 + 0x3ee) == '\0') {
      sprintf(acStack_c00,"+game %s +restart 1 %s");
    }
    else {
      sprintf(acStack_c00,"+restart 1 +dedicated 1 %s");
    }
    if (*(int *)(param_1 + 0xa40) != 0) {
      pcVar3 = local_c9c + 0x9b;
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      *(undefined4 *)(pcVar4 + 1) = s__overlayPath___008d3658._0_4_;
      *(undefined4 *)(pcVar4 + 5) = s__overlayPath___008d3658._4_4_;
      uVar6 = *(uint *)(param_1 + 0xa44);
      *(undefined4 *)(pcVar4 + 9) = s__overlayPath___008d3658._8_4_;
      *(undefined4 *)(pcVar4 + 0xd) = s__overlayPath___008d3658._12_4_;
      if (uVar6 < 0x10) {
        pcVar3 = (char *)(param_1 + 0xa30);
        pcVar4 = pcVar3;
      }
      else {
        pcVar3 = *(char **)(param_1 + 0xa30);
        pcVar4 = pcVar3;
      }
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      pcVar9 = local_c9c + 0x9b;
      do {
        pcVar7 = pcVar9 + 1;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar4;
      for (uVar6 = (uint)((int)pcVar3 - (int)pcVar4) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = (int)pcVar3 - (int)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      puVar10 = (undefined2 *)(local_c9c + 0x9b);
      do {
        pcVar3 = (char *)((int)puVar10 + 1);
        puVar10 = (undefined2 *)((int)puVar10 + 1);
      } while (*pcVar3 != '\0');
      *puVar10 = DAT_008d3654;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff234,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    cVar2 = FUN_00447790();
    if (cVar2 != '\0') {
      sprintf(acStack_c00,"%s +NoDll 1");
    }
    SetErrorMode(1);
    _Filename = local_d98.hThread;
    if (uStack_d80 < 0x10) {
      _Filename = &local_d98.hThread;
    }
    _spawnl(1,(char *)_Filename,(char *)_Filename);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_d98);
  }
  else {
    GetCurrentProcessId();
    sprintf(acStack_c00,"%u +game %s +restart 1 %s");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff234,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    cVar2 = FUN_00447790();
    if (cVar2 != '\0') {
      sprintf(acStack_c00,"%s +NoDll 1");
    }
    p_Var8 = &_Stack_d7c;
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      p_Var8->cb = 0;
      p_Var8 = (_STARTUPINFOA *)&p_Var8->lpReserved;
    }
    local_d98.hProcess = (HANDLE)0x0;
    local_d98.hThread = (HANDLE *)0x0;
    local_d98.dwProcessId = 0;
    _Stack_d7c.cb = 0x44;
    local_d98.dwThreadId = 0;
    sprintf(acStack_800,"BlackScreen.exe %s");
    SetErrorMode(1);
    CreateProcessA((LPCSTR)0x0,acStack_800,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,
                   0x200,(LPVOID)0x0,(LPCSTR)0x0,&_Stack_d7c,&local_d98);
  }
  Sleep(1000);
  if (local_d9c != (int *)0x0) {
    (**(code **)(*local_d9c + 0x28))();
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(1);
}


