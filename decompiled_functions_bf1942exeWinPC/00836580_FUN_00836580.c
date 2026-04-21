// Function: FUN_00836580
// Address: 00836580


void __fastcall
FUN_00836580(undefined4 *param_1,uint param_2,undefined4 *param_3,uint param_4,int param_5,
            int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar2 = param_2 + param_4;
  if (param_6 - param_7 < (int)(param_2 + param_4)) {
    uVar2 = param_6 - param_7;
  }
  if ((int)param_2 < (int)uVar2) {
    puVar3 = (undefined4 *)(param_5 + param_7);
    for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    uVar2 = uVar2 - param_2;
    puVar3 = (undefined4 *)(param_5 + param_2 + param_7);
    puVar4 = param_3;
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    if (uVar2 == param_4) {
      return;
    }
    param_4 = param_4 - uVar2;
    param_3 = (undefined4 *)(uVar2 + (int)param_3);
  }
  else {
    puVar3 = (undefined4 *)(param_5 + param_7);
    puVar4 = param_1;
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    puVar3 = (undefined4 *)(uVar2 + (int)param_1);
    for (uVar1 = param_2 - uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = param_2 - uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = 0;
    param_3 = param_3 + 1;
  }
  for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
    *(undefined1 *)param_3 = 0;
    param_3 = (undefined4 *)((int)param_3 + 1);
  }
  return;
}


