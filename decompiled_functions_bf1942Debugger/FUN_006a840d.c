/*
 * Program: BF1942_r.exe
 * Function: FUN_006a840d
 * Entry: 006a840d
 * Naming: address-based
 */


undefined4 FUN_006a840d(undefined1 *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  
  iVar3 = FUN_006a7531(*param_1);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x74) = *(int *)(iVar3 + 0x74) + 1;
    uVar6 = *(ushort *)(param_1 + 1) & 0x3f;
    iVar5 = uVar6 - *(int *)(iVar3 + 0x60);
    if ((iVar5 != 0) && (((byte)iVar5 & 0x3f) < 0x20)) {
      cVar2 = FUN_007325b7(*(ushort *)(param_1 + 1) >> 6 & 0x3f,*(undefined4 *)(param_1 + 3));
      if (cVar2 == '\0') {
        FUN_006a7951(*param_1,0xd);
      }
      cVar2 = FUN_006a5649();
      if (cVar2 != '\0') {
        *(undefined4 *)(in_ECX + 0x40) = 0;
        uVar4 = uVar6 - *(int *)(iVar3 + 0x60) & 0x3f;
        if (1 < uVar4) {
          *(int *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + (uVar4 - 1);
          *(int *)(iVar3 + 0xf0) = *(int *)(iVar3 + 0xf0) << ((char)uVar4 - 1U & 0x1f);
        }
        *(int *)(iVar3 + 0xf0) = *(int *)(iVar3 + 0xf0) << 1;
        *(int *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + 1;
        *(uint *)(iVar3 + 0x60) = uVar6;
        FUN_006a7951(*param_1,0xe);
        return 0xe;
      }
      piVar1 = (int *)(in_ECX + 0x40);
      *piVar1 = param_2;
      *(undefined4 *)(in_ECX + 0x44) = 7;
      *(uint *)(in_ECX + 0x48) = uVar6;
      uVar4 = uVar6 - *(int *)(iVar3 + 0x60) & 0x3f;
      if (1 < uVar4) {
        *(int *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + (uVar4 - 1);
        *(int *)(iVar3 + 0xf0) = *(int *)(iVar3 + 0xf0) << ((char)uVar4 - 1U & 0x1f);
      }
      FUN_006a56f5(1,1);
      *(int *)(iVar3 + 0x78) = *(int *)(iVar3 + 0x78) + 1;
      *(int *)(iVar3 + 0x80) = *(int *)(iVar3 + 0x80) + param_2;
      *(uint *)(iVar3 + 0x60) = uVar6;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      FUN_00730f57(piVar1);
      *piVar1 = 0;
      return 0;
    }
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return 0xb;
}


