// Function: FUN_0071cca0
// Address: 0071cca0


void __thiscall FUN_0071cca0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 unaff_retaddr;
  undefined4 *puStack_58;
  undefined ***pppuStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined ***pppuStack_44;
  undefined4 uStack_30;
  undefined **local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  piVar4 = DAT_00a89cd8;
  iVar1 = *(int *)(*(int *)(param_1 + 0x84) + 4);
  pppuStack_44 = *(undefined ****)(iVar1 + 4);
  if (pppuStack_44 != (undefined ***)0x0) {
    uStack_48 = 0x71ccc7;
    FUN_0045bb60();
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  if (((piVar4 != (int *)0x0) && (*(char *)(param_1 + 0x2a) != '\0')) &&
     (*(char *)(param_1 + 0x2b) != '\0')) {
    pppuStack_44 = &local_2c;
    uStack_48 = 0x71ccfd;
    cVar5 = (**(code **)(*piVar4 + 0x58))();
    if (cVar5 != '\0') {
      uStack_28 = *(undefined4 *)(*(int *)(param_1 + 0x84) + 4);
      local_2c = &PTR_LAB_009331c8;
      uStack_48 = 0x71cd22;
      FUN_00835d30();
      uStack_48 = param_3;
      uStack_4c = 0x71cd30;
      FUN_0071bb00();
      uStack_48 = param_4;
      uStack_24 = 0;
      uStack_20 = 0x41cdcd65;
      uStack_4c = 0x71cd4e;
      FUN_0071bb00();
      uStack_48 = 0;
      uStack_4c = 0;
      puStack_50 = &stack0xffffffcf;
      pppuStack_54 = &local_2c;
      puStack_58 = &uStack_24;
      uVar6 = (**(code **)(*piVar4 + 0x6c))
                        (uStack_30,unaff_retaddr,auStack_10,auStack_1c,
                         *(undefined4 *)(param_1 + 0xc));
      *(undefined1 *)(param_1 + 0x6c) = uVar6;
      FUN_00835d30();
      (**(code **)(*piVar4 + 0x5c))(&puStack_58);
      if (*(char *)(param_1 + 0x6c) != '\0') {
        iVar1 = *(int *)(*(int *)(param_1 + 0x84) + 4);
        iVar2 = *(int *)(iVar1 + 8);
        puVar3 = *(undefined4 **)(iVar1 + 4);
        uVar7 = FUN_00804af0();
        *puVar3 = uVar7;
        uVar7 = FUN_00804af0();
        puVar3[2] = uVar7;
        uVar7 = FUN_00804af0();
        *(undefined4 *)(iVar2 + -0xc) = uVar7;
        uVar7 = FUN_00804af0();
        *(undefined4 *)(iVar2 + -4) = uVar7;
      }
    }
  }
  return;
}


