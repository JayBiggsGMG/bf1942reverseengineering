// Function: FUN_0060d210
// Address: 0060d210


undefined4 __thiscall FUN_0060d210(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_4;
  
  pbVar2 = param_2;
  param_2 = (byte *)(uint)*param_2;
  local_4 = param_1;
  piVar4 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar4 == *(int *)(param_1 + 0xc)) || (iVar1 = *(int *)(*piVar4 + 0x10), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 0xb;
  }
  *(int *)(iVar1 + 0x74) = *(int *)(iVar1 + 0x74) + 1;
  uVar7 = *(ushort *)(pbVar2 + 1) & 0x3f;
  iVar6 = uVar7 - *(int *)(iVar1 + 0x60);
  if ((iVar6 != 0) && (((byte)iVar6 & 0x3f) < 0x20)) {
    cVar3 = FUN_00669a00(*(ushort *)(pbVar2 + 1) >> 6 & 0x3f,*(undefined4 *)(pbVar2 + 3));
    if (cVar3 == '\0') {
      FUN_0060c760(*pbVar2,0xd);
    }
    if ((*(int **)(iVar1 + 0x3c) != (int *)0x0) &&
       (iVar6 = -**(int **)(iVar1 + 0x3c), iVar6 != -0x100 && -1 < iVar6 + 0x100)) {
      piVar4 = (int *)(param_1 + 0x40);
      *piVar4 = param_3;
      *(undefined4 *)(param_1 + 0x44) = 7;
      *(uint *)(param_1 + 0x48) = uVar7;
      uVar5 = uVar7 - *(int *)(iVar1 + 0x60) & 0x3f;
      if (1 < uVar5) {
        *(int *)(iVar1 + 0x84) = *(int *)(iVar1 + 0x84) + (uVar5 - 1);
        *(int *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) << ((char)uVar5 - 1U & 0x1f);
      }
      *(uint *)(iVar1 + 0x60) = uVar7;
      *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + param_3;
      *(uint *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) << 1 | 1;
      *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x78) + 1;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      FUN_00668f70(piVar4);
      *piVar4 = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    uVar5 = uVar7 - *(int *)(iVar1 + 0x60) & 0x3f;
    if (1 < uVar5) {
      *(uint *)(iVar1 + 0x84) = *(int *)(iVar1 + 0x84) + (uVar5 - 1);
      *(int *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) << ((char)uVar5 - 1U & 0x1f);
    }
    *(uint *)(iVar1 + 0x60) = uVar7;
    *(int *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) << 1;
    *(int *)(iVar1 + 0x84) = *(int *)(iVar1 + 0x84) + 1;
    FUN_0060c760(*pbVar2,0xe);
    return 0xe;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return 0xb;
}


