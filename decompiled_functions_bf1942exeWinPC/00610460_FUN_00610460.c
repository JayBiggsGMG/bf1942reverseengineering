// Function: FUN_00610460
// Address: 00610460


void __thiscall FUN_00610460(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_88 [10];
  uint local_60;
  undefined4 local_4c;
  undefined4 local_20;
  
  if ((param_2 < 1000) && (param_2 != 0)) {
    *(uint *)(param_1 + 0x14 + *(int *)(param_1 + 0x94) * 4) = param_2;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  }
  if (*(int *)(param_1 + 0x94) == 0x20) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  if (*(char *)(param_1 + 0x11) != '\0') {
    puVar3 = (undefined4 *)(param_1 + 0x14);
    puVar4 = local_88;
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_00610390(0x20);
    *(undefined4 *)(param_1 + 0xa0) = local_20;
    *(uint *)(param_1 + 0x98) = local_60;
    *(undefined4 *)(param_1 + 0x9c) = local_4c;
    if ((param_2 <= local_60) &&
       (uVar1 = ((param_2 >> 1) - param_4) + param_3, *(uint *)(param_1 + 8) < uVar1)) {
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + uVar1;
    }
  }
  return;
}


