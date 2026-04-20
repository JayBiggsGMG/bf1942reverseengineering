/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7948
 * Entry: 004c7948
 * Naming: address-based
 */


void FUN_004c7948(void)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  time_t tVar9;
  undefined4 local_4c;
  LARGE_INTEGER local_c;
  
  pcVar6 = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
  puVar7 = &local_4c;
  for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)pcVar6;
  *(char *)((int)puVar7 + 2) = pcVar6[2];
  BVar1 = QueryPerformanceCounter(&local_c);
  if (BVar1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = local_c.s.HighPart ^ local_c.s.LowPart;
  }
  tVar9 = time((time_t *)0x0);
  uVar2 = clock();
  DVar3 = GetTickCount();
  uVar8 = (uint)tVar9 ^ uVar2 ^ DVar3 ^ uVar8;
  if (uVar8 == 0) {
    DAT_00bfc24c = 1;
  }
  else {
    DAT_00bfc24c = uVar8 & 0x7fffffff;
  }
  iVar5 = 0;
  do {
    if (((iVar5 == 4) || (iVar5 == 9)) || (iVar5 == 0xe)) {
      *(undefined1 *)(iVar5 + unaff_EBX) = 0x2d;
    }
    else {
      iVar4 = FUN_004c78ed(0);
      *(undefined1 *)(iVar5 + unaff_EBX) = *(undefined1 *)((int)&local_4c + iVar4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x13);
  *(undefined1 *)(unaff_EBX + 0x13) = 0;
  return;
}


