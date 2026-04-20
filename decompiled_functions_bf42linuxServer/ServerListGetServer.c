// Original: ServerListGetServer
// Cleaned: ServerListGetServer
// Address: 0x081187E0


undefined4 ServerListGetServer(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  
  if ((-1 < param_2) && (iVar1 = ArrayLength(*(undefined4 *)(param_1 + 4)), param_2 < iVar1)) {
    puVar2 = (undefined4 *)ArrayNth(*(undefined4 *)(param_1 + 4),param_2,extraout_ECX,extraout_ECX);
    return *puVar2;
  }
  return 0;
}

