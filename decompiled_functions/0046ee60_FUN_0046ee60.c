// Function: FUN_0046ee60
// Address: 0046ee60


char * __fastcall FUN_0046ee60(int param_1)

{
  char *pcVar1;
  FILE *_File;
  LPCSTR lpLibFileName;
  HMODULE hModule;
  FARPROC pFVar2;
  char *pcVar3;
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  if (*(int *)(param_1 + 8) != 0) {
    return (char *)0x0;
  }
  pcVar3 = "rb";
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  pcVar1 = (char *)FUN_0046edc0(local_400,"pbclnew.dll");
  _File = fopen(pcVar1,pcVar3);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    pcVar1 = (char *)FUN_0046edc0(local_400,"pbclold.dll");
    _chmod(pcVar1,0x180);
    pcVar1 = (char *)FUN_0046edc0(local_400,"pbclold.dll");
    remove(pcVar1);
    pcVar1 = (char *)FUN_0046edc0(local_200,"pbclold.dll");
    pcVar3 = (char *)FUN_0046edc0(local_400,"pbcl.dll");
    rename(pcVar3,pcVar1);
    pcVar1 = (char *)FUN_0046edc0(local_400,"pbcl.dll");
    _chmod(pcVar1,0x180);
    pcVar1 = (char *)FUN_0046edc0(local_400,"pbcl.dll");
    remove(pcVar1);
    pcVar1 = (char *)FUN_0046edc0(local_200,"pbcl.dll");
    pcVar3 = (char *)FUN_0046edc0(local_400,"pbclnew.dll");
    rename(pcVar3,pcVar1);
  }
  lpLibFileName = (LPCSTR)FUN_0046edc0(local_400,"pbcl.dll");
  hModule = LoadLibraryA(lpLibFileName);
  *(HMODULE *)(param_1 + 8) = hModule;
  if (hModule == (HMODULE)0x0) {
    return "PB Error: Client DLL Load Failure";
  }
  pFVar2 = GetProcAddress(hModule,"ca");
  *(FARPROC *)(param_1 + 0x18c) = pFVar2;
  pFVar2 = GetProcAddress(*(HMODULE *)(param_1 + 8),"cb");
  *(FARPROC *)(param_1 + 0x188) = pFVar2;
  if ((*(int *)(param_1 + 0x18c) != 0) && (pFVar2 != (FARPROC)0x0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return (char *)0x0;
  }
  FUN_0046ee20();
  return "PB Error: Client DLL Get Procedure Failure";
}


