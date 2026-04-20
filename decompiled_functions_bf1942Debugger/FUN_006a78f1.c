/*
 * Program: BF1942_r.exe
 * Function: FUN_006a78f1
 * Entry: 006a78f1
 * Naming: address-based
 */


undefined4 FUN_006a78f1(undefined1 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  
  iVar2 = FUN_006a7531(*param_1);
  if (iVar2 != 0) {
    bVar1 = param_1[1];
    uVar4 = (bVar1 & 0x3f) - *(int *)(iVar2 + 0x60);
    if ((uVar4 != 0) && (uVar4 = uVar4 & 0x3f, uVar4 < 0x20)) {
      if (1 < uVar4) {
        *(int *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x84) + (uVar4 - 1);
        *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) << ((char)uVar4 - 1U & 0x1f);
      }
      *(int *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x84) + 1;
      *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) << 1;
      *(uint *)(iVar2 + 0x60) = bVar1 & 0x3f;
      uVar3 = 0;
      goto LAB_006a7948;
    }
  }
  uVar3 = 0xb;
LAB_006a7948:
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return uVar3;
}


