// Original: gs_crypt
// Cleaned: gs::crypt
// Address: 0x081050F0


undefined8 gs_crypt(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int unaff_EBX;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  
  local_11 = *(byte *)(param_3 + 0x100);
  local_12 = *(byte *)(param_3 + 0x101);
  local_14 = 0;
  if (0 < param_2) {
    unaff_EBX = 0;
    do {
      local_11 = local_11 + 1;
      uVar2 = (uint)local_11;
      cVar1 = *(char *)(uVar2 + param_3);
      local_12 = local_12 + cVar1;
      *(undefined1 *)(uVar2 + param_3) = *(undefined1 *)((uint)local_12 + param_3);
      *(char *)((uint)local_12 + param_3) = cVar1;
      *(byte *)(unaff_EBX + param_1) =
           *(byte *)(unaff_EBX + param_1) ^
           *(byte *)((uint)(byte)(*(char *)(uVar2 + param_3) + cVar1) + param_3);
      local_14 = local_14 + 1;
      unaff_EBX = (int)local_14;
    } while (unaff_EBX < param_2);
  }
  *(byte *)(param_3 + 0x100) = local_11;
  *(byte *)(param_3 + 0x101) = local_12;
  return CONCAT17(local_11,CONCAT16(local_12,CONCAT24(local_14,unaff_EBX)));
}

