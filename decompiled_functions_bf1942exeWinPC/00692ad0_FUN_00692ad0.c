// Function: FUN_00692ad0
// Address: 00692ad0


undefined4 __thiscall FUN_00692ad0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar3 = *param_1;
  if ((int)uVar3 < 1) {
    uVar2 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (param_1[5] <= uVar3) {
      return 0;
    }
    uVar2 = param_1[1] + 1 & param_1[6];
    param_1[1] = uVar2;
  }
  *param_1 = uVar3 + 1;
  puVar1 = (uint *)(param_1[3] + uVar2 * 0x18);
  puVar1[3] = param_2[3];
  if (param_2[3] == 0) {
    puVar1[2] = param_2[2];
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[4] = param_2[4];
    uVar3 = *param_2;
    puVar4 = (undefined4 *)param_2[5];
    puVar5 = (undefined4 *)puVar1[5];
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
  }
  return 1;
}


