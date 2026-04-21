// Function: FUN_0060c6b0
// Address: 0060c6b0


undefined4 __thiscall FUN_0060c6b0(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  int local_4;
  
  pbVar3 = param_2;
  param_2 = (byte *)(uint)*param_2;
  local_4 = param_1;
  piVar4 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar4 != *(int *)(param_1 + 0xc)) && (iVar2 = *(int *)(*piVar4 + 0x10), iVar2 != 0)) {
    bVar1 = pbVar3[1];
    uVar5 = (bVar1 & 0x3f) - *(int *)(iVar2 + 0x60);
    if ((uVar5 != 0) && (uVar5 = uVar5 & 0x3f, uVar5 < 0x20)) {
      if (1 < uVar5) {
        *(uint *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x84) + (uVar5 - 1);
        *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) << ((char)uVar5 - 1U & 0x1f);
      }
      *(int *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x84) + 1;
      *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) << 1;
      *(uint *)(iVar2 + 0x60) = bVar1 & 0x3f;
      *(undefined4 *)(param_1 + 0x40) = 0;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return 0xb;
}


