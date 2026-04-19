// Function: FUN_00747510
// Address: 00747510


void __thiscall FUN_00747510(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  FUN_007f9b20();
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 != *(int *)(param_2 + 8)) {
    do {
      uVar2 = FUN_00804af0();
      uVar3 = FUN_00804af0();
      if (*(uint *)(param_1 + 0x8c) <= *(int *)(param_1 + 0x94) + 1U) {
        FUN_007464d0(1);
      }
      uVar6 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94);
      if (*(uint *)(param_1 + 0x8c) <= uVar6) {
        uVar6 = uVar6 - *(uint *)(param_1 + 0x8c);
      }
      if (*(int *)(*(int *)(param_1 + 0x88) + uVar6 * 4) == 0) {
        uVar4 = FUN_0045baf0(0xc);
        *(undefined4 *)(*(int *)(param_1 + 0x88) + uVar6 * 4) = uVar4;
      }
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x88) + uVar6 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar2;
        puVar1[1] = 0;
        puVar1[2] = uVar3;
      }
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar5 != *(int *)(param_2 + 8));
  }
  return;
}


