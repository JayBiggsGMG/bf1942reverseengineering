// Function: FUN_00835f00
// Address: 00835f00


undefined4 __fastcall FUN_00835f00(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = FUN_0045baf0(*(undefined4 *)(param_1 + 0x20));
  *param_2 = uVar1;
  uVar3 = *(uint *)(param_1 + 0x20);
  *param_3 = uVar3;
  puVar4 = *(undefined4 **)(param_1 + 0x1c);
  puVar5 = (undefined4 *)*param_2;
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  DAT_009bfdc8 = DAT_009bfdc8 + *param_3;
  return CONCAT31((int3)(*param_3 >> 8),1);
}


