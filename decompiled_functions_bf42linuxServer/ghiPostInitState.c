// Original: ghiPostInitState
// Cleaned: ghiPostInitState
// Address: 0x080F96A0


undefined4 ghiPostInitState(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar5 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xfc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x110) = puVar1[1];
    *(undefined4 *)(param_1 + 0x104) = 0;
    uVar5 = puVar1[2];
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x114) = uVar5;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    iVar2 = ArrayLength(*puVar1);
    iVar3 = ArrayNew(0x10,iVar2,0);
    uVar5 = 0;
    *(int *)(param_1 + 0x100) = iVar3;
    if (iVar3 != 0) {
      iVar6 = 0;
      if (0 < iVar2) {
        do {
          local_2c = ArrayNth(**(undefined4 **)(param_1 + 0xfc),iVar6,iVar3,iVar3);
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          iVar3 = ghiPostStateInit(&local_2c);
          uVar5 = extraout_ECX;
          if (iVar3 == 0) {
            while (iVar6 = iVar6 + -1, -1 < iVar6) {
              uVar5 = ArrayNth(*(undefined4 *)(param_1 + 0x100),iVar6,uVar5,uVar5);
              ghiPostStateCleanup(uVar5);
              uVar5 = extraout_ECX_00;
            }
            ArrayFree(*(undefined4 *)(param_1 + 0x100));
            *(undefined4 *)(param_1 + 0x100) = 0;
            return 0;
          }
          iVar6 = iVar6 + 1;
          iVar3 = ArrayAppend(*(undefined4 *)(param_1 + 0x100),&local_2c,iVar3,iVar3);
        } while (iVar6 < iVar2);
      }
      uVar4 = ghiPostGetContentLength(param_1);
      uVar5 = 1;
      *(undefined4 *)(param_1 + 0x10c) = uVar4;
    }
  }
  return uVar5;
}

