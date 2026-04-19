// Function: FUN_00480c30
// Address: 00480c30


void __fastcall FUN_00480c30(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(*(int *)(param_1 + 8) * param_3 + *(int *)(param_1 + 0x14));
  }
  uVar2 = *(uint *)(param_1 + 8);
  puVar3 = (undefined4 *)(uVar2 * param_3 + *(int *)(param_1 + 0x14));
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return;
}


