// Original: ServerListFindServerMax
// Cleaned: ServerListFindServerMax
// Address: 0x08117770


int ServerListFindServerMax(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_4) {
    do {
      puVar2 = (undefined4 *)ArrayNth(*(undefined4 *)(param_1 + 4),iVar4,in_ECX,in_ECX);
      uVar1 = *puVar2;
      iVar3 = ServerGetQueryPort(uVar1);
      in_ECX = extraout_ECX;
      if ((param_3 == iVar3) &&
         (iVar3 = ServerGetInetAddress(uVar1), in_ECX = extraout_ECX_00, iVar3 == param_2)) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4);
  }
  return -1;
}

