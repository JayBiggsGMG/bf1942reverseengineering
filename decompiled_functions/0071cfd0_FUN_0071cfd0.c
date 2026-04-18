// Function: FUN_0071cfd0
// Address: 0071cfd0


void __thiscall FUN_0071cfd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_retaddr;
  undefined4 uVar7;
  undefined4 *puStack_54;
  undefined ***pppuStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined ***pppuStack_44;
  undefined4 uStack_30;
  undefined **local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  piVar2 = DAT_00a89cd8;
  iVar1 = *(int *)(param_1 + 0x88);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  pppuStack_44 = *(undefined ****)(iVar1 + 4);
  if (pppuStack_44 != (undefined ***)0x0) {
    uStack_48 = 0x71cff7;
    FUN_0045bb60();
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  if (((*(char *)(param_1 + 0x44) != '\0') || (*(char *)(param_1 + 0x45) != '\0')) &&
     (piVar2 != (int *)0x0)) {
    pppuStack_44 = &local_2c;
    uStack_48 = 0x71d026;
    cVar3 = (**(code **)(*piVar2 + 0x58))();
    if (cVar3 != '\0') {
      uStack_28 = *(undefined4 *)(param_1 + 0x88);
      local_2c = &PTR_LAB_009331c8;
      uStack_48 = 0x71d048;
      FUN_00835d30();
      iVar1 = *piVar2;
      uStack_48 = 0;
      puStack_4c = &stack0xffffffcf;
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      pppuStack_50 = &local_2c;
      puStack_54 = &uStack_24;
      uStack_24 = 0xe5400000;
      uStack_20 = 0x42a2309c;
      uVar5 = FUN_0071bb00(param_3);
      uVar6 = FUN_0071bb00(param_2);
      uVar4 = (**(code **)(iVar1 + 0x78))(uStack_30,unaff_retaddr,uVar6,uVar5,uVar7);
      *(undefined1 *)(param_1 + 0x6c) = uVar4;
      FUN_00835d30();
      if (*(char *)(param_1 + 0x6c) == '\0') {
        FUN_007470b0();
      }
      else {
        FUN_0071cdf0(*(undefined4 *)(param_1 + 8));
      }
      (**(code **)(*piVar2 + 0x5c))(&puStack_54);
    }
  }
  return;
}


