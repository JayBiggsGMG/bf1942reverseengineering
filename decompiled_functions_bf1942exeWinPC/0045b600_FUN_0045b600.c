// Function: FUN_0045b600
// Address: 0045b600


char * __fastcall FUN_0045b600(int param_1)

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
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pcVar1 = (char *)FUN_0045b4a0(local_400,"pbsvnew.dll");
  _File = fopen(pcVar1,pcVar3);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    pcVar1 = (char *)FUN_0045b4a0(local_400,"pbsvold.dll");
    _chmod(pcVar1,0x180);
    pcVar1 = (char *)FUN_0045b4a0(local_400,"pbsvold.dll");
    remove(pcVar1);
    pcVar1 = (char *)FUN_0045b4a0(local_200,"pbsvold.dll");
    pcVar3 = (char *)FUN_0045b4a0(local_400,"pbsv.dll");
    rename(pcVar3,pcVar1);
    pcVar1 = (char *)FUN_0045b4a0(local_400,"pbsv.dll");
    _chmod(pcVar1,0x180);
    pcVar1 = (char *)FUN_0045b4a0(local_400,"pbsv.dll");
    remove(pcVar1);
    pcVar1 = (char *)FUN_0045b4a0(local_200,"pbsv.dll");
    pcVar3 = (char *)FUN_0045b4a0(local_400,"pbsvnew.dll");
    rename(pcVar3,pcVar1);
  }
  lpLibFileName = (LPCSTR)FUN_0045b4a0(local_400,"pbsv.dll");
  hModule = LoadLibraryA(lpLibFileName);
  *(HMODULE *)(param_1 + 8) = hModule;
  if (hModule == (HMODULE)0x0) {
    return "PB Error: Server DLL Load Failure";
  }
  pFVar2 = GetProcAddress(hModule,"sa");
  *(FARPROC *)(param_1 + 0x150) = pFVar2;
  pFVar2 = GetProcAddress(*(HMODULE *)(param_1 + 8),"sb");
  *(FARPROC *)(param_1 + 0x14c) = pFVar2;
  if ((*(int *)(param_1 + 0x150) != 0) && (pFVar2 != (FARPROC)0x0)) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    return (char *)0x0;
  }
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  if (*(HMODULE *)(param_1 + 8) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return "PB Error: Server DLL Get Procedure Failure";
}


