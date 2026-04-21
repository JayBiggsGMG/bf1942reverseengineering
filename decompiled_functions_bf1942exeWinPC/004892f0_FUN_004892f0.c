// Function: FUN_004892f0
// Address: 004892f0


undefined4 __thiscall FUN_004892f0(int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_75;
  undefined1 local_74 [4];
  undefined **local_70;
  
  local_75 = param_2;
  piVar2 = (int *)FUN_00488cb0(local_74,&local_75);
  if ((*piVar2 != *(int *)(param_1 + 0x150)) && (*(int *)(*piVar2 + 0x10) != 0)) {
    iVar3 = FUN_004444b0();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar1;
    }
    while (puVar5 != puVar1) {
      uVar4 = FUN_004a5bf0(1,puVar5 + 2,puVar5[9],puVar5 + 10);
      FUN_004b3c90(uVar4);
      puVar5 = (undefined4 *)*puVar5;
      local_70 = &PTR_LAB_008d8450;
    }
  }
  return 1;
}


