/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf542
 * Entry: 004cf542
 * Naming: address-based
 */


void FUN_004cf542(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD DVar1;
  uint uVar2;
  size_t _Size;
  void *_Dst;
  int unaff_ESI;
  char local_230 [512];
  char local_30 [44];
  
  local_30[0x29] = 0;
  *(undefined4 *)(unaff_ESI + 0x38) = 0;
  builtin_strncpy(local_30,"\\auth\\\\pid\\%d\\ch\\%s\\resp\\%s\\ip\\%d\\skey\\%d",0x29);
  DVar1 = GetTickCount();
  uVar2 = rand();
  *(DWORD *)(unaff_ESI + 0x28) = (DVar1 ^ uVar2) & 0x3fff;
  DVar1 = GetTickCount();
  *(DWORD *)(unaff_ESI + 0x30) = DVar1;
  *(undefined4 *)(unaff_ESI + 0x34) = 1;
  _Size = sprintf(local_230,local_30,*param_1,param_2,param_3,*(undefined4 *)(unaff_ESI + 0x2c),
                  *(undefined4 *)(unaff_ESI + 0x28));
  FUN_004ceff7(local_230,_Size);
  sendto(DAT_00bfc430,local_230,_Size,0,(sockaddr *)&DAT_00c249a8,0x10);
  _Dst = malloc(_Size);
  *(void **)(unaff_ESI + 0x48) = _Dst;
  memmove(_Dst,local_230,_Size);
  *(size_t *)(unaff_ESI + 0x4c) = _Size;
  return;
}


