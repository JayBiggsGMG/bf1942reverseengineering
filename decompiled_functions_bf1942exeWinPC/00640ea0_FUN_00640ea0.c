// Function: FUN_00640ea0
// Address: 00640ea0


undefined4 __thiscall FUN_00640ea0(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if ((*(byte *)(param_1 + 0x18) & 2) != 0) {
    FUN_00640e20(param_4);
  }
  if (param_4 == 0) {
    param_4 = *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10);
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_3);
  for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return 1;
}


