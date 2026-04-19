// Function: FUN_00473be0
// Address: 00473be0


void FUN_00473be0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  DWORD DVar2;
  uint uVar3;
  size_t _Size;
  byte *pbVar4;
  void *_Dst;
  int iVar5;
  int unaff_ESI;
  char local_22c [44];
  byte local_200 [512];
  
  builtin_strncpy(local_22c,"\\auth\\\\pid\\%d\\ch\\%s\\resp\\%s\\ip\\%d\\skey\\%d",0x2a);
  *(undefined4 *)(unaff_ESI + 0x38) = 0;
  DVar2 = GetTickCount();
  uVar3 = rand();
  *(DWORD *)(unaff_ESI + 0x28) = (DVar2 ^ uVar3) & 0x3fff;
  DVar2 = GetTickCount();
  *(DWORD *)(unaff_ESI + 0x30) = DVar2;
  *(undefined4 *)(unaff_ESI + 0x34) = 1;
  _Size = sprintf((char *)local_200,local_22c,*param_1,param_2,param_3,
                  *(undefined4 *)(unaff_ESI + 0x2c),*(undefined4 *)(unaff_ESI + 0x28));
  iVar5 = 0;
  pbVar4 = &DAT_00977958;
  if (0 < (int)_Size) {
    do {
      local_200[iVar5] = local_200[iVar5] ^ *pbVar4;
      pbVar1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      if (*pbVar1 == 0) {
        pbVar4 = &DAT_00977958;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)_Size);
  }
  sendto(DAT_00957a90,(char *)local_200,_Size,0,(sockaddr *)&DAT_00977d68,0x10);
  _Dst = malloc(_Size);
  *(void **)(unaff_ESI + 0x48) = _Dst;
  memmove(_Dst,local_200,_Size);
  *(size_t *)(unaff_ESI + 0x4c) = _Size;
  return;
}


