/*
 * Program: BF1942_r.exe
 * Function: FUN_0076fd57
 * Entry: 0076fd57
 * Naming: address-based
 */


int FUN_0076fd57(undefined4 *param_1)

{
  int *piVar1;
  ushort *puVar2;
  void *_Dst;
  ushort *in_ECX;
  int in_EDX;
  int iVar3;
  ushort uVar4;
  void *local_24;
  int local_20;
  int local_14;
  undefined1 local_c [4];
  uint local_8;
  
  uVar4 = 0;
  FUN_004f061e(0);
  FUN_0076ed61();
  if (0 < in_EDX) {
    do {
      piVar1 = (int *)FUN_0076ed25(local_c,in_ECX);
      if (*piVar1 == local_14) {
        local_8 = (uint)(byte)((ulonglong)*in_ECX % 0x11) << 8 | *in_ECX / 0x11;
        FUN_004f469d(&local_8);
        puVar2 = (ushort *)FUN_0076f01a(in_ECX);
        *puVar2 = uVar4;
        *in_ECX = uVar4;
        uVar4 = uVar4 + 1;
      }
      else {
        *in_ECX = *(ushort *)(*piVar1 + 0xe);
      }
      in_ECX = in_ECX + 1;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  iVar3 = 0;
  if (local_24 != (void *)0x0) {
    iVar3 = local_20 - (int)local_24 >> 1;
  }
  _Dst = (void *)thunk_FUN_00494ed3(iVar3 * 2);
  *param_1 = _Dst;
  memcpy(_Dst,local_24,iVar3 * 2);
  FUN_0076f044();
  FUN_004f2ec5();
  return iVar3;
}


