// Original: gs_prepare_key
// Cleaned: prepare::key
// Address: 0x08105050


void gs_prepare_key(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  byte local_11;
  
  puVar2 = (undefined1 *)(param_3 + 0xff);
  sVar5 = 0;
  do {
    sVar4 = sVar5 + 1;
    *puVar2 = (char)sVar5;
    puVar2 = puVar2 + -1;
    sVar5 = sVar4;
  } while (sVar4 < 0x100);
  iVar6 = 0;
  *(undefined1 *)(param_3 + 0x100) = 0;
  *(undefined1 *)(param_3 + 0x101) = 0;
  bVar3 = 0;
  local_11 = 0;
  sVar5 = 0xff;
  do {
    cVar1 = *(char *)(param_3 + iVar6);
    local_11 = *(char *)((uint)bVar3 + param_1) + cVar1 + local_11;
    *(undefined1 *)(param_3 + iVar6) = *(undefined1 *)((uint)local_11 + param_3);
    iVar6 = iVar6 + 1;
    *(char *)((uint)local_11 + param_3) = cVar1;
    sVar5 = sVar5 + -1;
    bVar3 = (byte)((int)(bVar3 + 1) % param_2);
  } while (-1 < sVar5);
  return;
}

