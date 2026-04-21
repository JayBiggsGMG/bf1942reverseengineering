// Function: FUN_004a5a50
// Address: 004a5a50


void __thiscall
FUN_004a5a50(undefined4 *param_1,int *param_2,int param_3,uint param_4,undefined1 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 3) = param_5;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_008db4a4;
  *(int *)((int)param_1 + 0xd) = param_2[1];
  *(short *)((int)param_1 + 0x11) = (short)param_2[2];
  *(ushort *)((int)param_1 + 0x13) = (ushort)param_4;
  if (0x80 < (ushort)param_4) {
    *(undefined2 *)((int)param_1 + 0x13) = 0x80;
  }
  puVar2 = (undefined4 *)(*param_2 + param_3);
  puVar3 = (undefined4 *)((int)param_1 + 0x15);
  for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return;
}


