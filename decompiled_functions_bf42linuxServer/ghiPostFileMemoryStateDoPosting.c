// Original: ghiPostFileMemoryStateDoPosting
// Cleaned: ghiPostFileMemoryStateDoPosting
// Address: 0x080F9A20


char ghiPostFileMemoryStateDoPosting(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = '\x01';
  iVar1 = *(int *)(*param_1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = param_1[1];
    iVar3 = ghiDoSend(param_2,*(undefined4 *)(*param_1 + 8),iVar1 - iVar2,iVar1);
    cVar4 = '\0';
    if (iVar3 != -1) {
      param_1[1] = param_1[1] + iVar3;
      cVar4 = (iVar3 != iVar1 - iVar2) + '\x01';
    }
  }
  return cVar4;
}

