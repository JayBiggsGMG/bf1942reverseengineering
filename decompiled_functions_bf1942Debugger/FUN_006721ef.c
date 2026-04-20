/*
 * Program: BF1942_r.exe
 * Function: FUN_006721ef
 * Entry: 006721ef
 * Naming: address-based
 */


undefined4 * FUN_006721ef(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar3 = (**(code **)(*DAT_00c285d8 + 0x44))();
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        uVar3 = **(undefined4 **)(in_ECX + 0x20);
        puVar2 = *(undefined4 **)(in_ECX + 0x24);
        local_10 = *puVar2;
        uStack_c = puVar2[1];
        uStack_8 = puVar2[2];
        *(undefined1 *)(in_ECX + 0xa0) = 1;
        uVar3 = FUN_0068a9f5(uVar3,&local_10);
      }
      else {
        if (iVar1 != 3) {
          return (undefined4 *)0x0;
        }
        uVar3 = **(undefined4 **)(in_ECX + 0x20);
        puVar2 = *(undefined4 **)(in_ECX + 0x24);
        local_1c = *puVar2;
        uStack_18 = puVar2[1];
        uStack_14 = puVar2[2];
        puVar2 = *(undefined4 **)(in_ECX + 0x28);
        local_10 = *puVar2;
        uStack_c = puVar2[1];
        uStack_8 = puVar2[2];
        *(undefined1 *)(in_ECX + 0xa0) = 1;
        uVar3 = FUN_0068a717(uVar3,&local_1c,&local_10);
      }
      goto LAB_006722ac;
    }
    uVar3 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
  }
  uVar3 = FUN_0068a9bd(uVar3);
LAB_006722ac:
  *(undefined4 *)(in_ECX + 0xa4) = uVar3;
  return (undefined4 *)(in_ECX + 0xa4);
}


