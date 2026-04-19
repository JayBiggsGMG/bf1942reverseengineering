// Function: FUN_008363b0
// Address: 008363b0


void __fastcall
FUN_008363b0(undefined4 *param_1,uint param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
            uint param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_10;
  
  param_4 = param_4 + param_2;
  uVar4 = param_4;
  if ((int)(param_6 - param_7) < (int)param_4) {
    uVar4 = param_6 - param_7;
  }
  iVar1 = (int)(param_4 - uVar4) / (int)param_6;
  local_10 = (int)(param_4 - uVar4) % (int)param_6;
  param_4 = 0;
  if ((int)param_2 < (int)uVar4) {
    puVar5 = (undefined4 *)(param_7 + (int)param_5);
    puVar6 = param_1;
    for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    param_4 = uVar4 - param_2;
    puVar5 = (undefined4 *)((int)param_5 + param_7 + param_2);
    puVar6 = param_3;
    for (uVar4 = param_4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = param_4 & 3; uVar4 = param_2, uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  else {
    puVar5 = (undefined4 *)(param_7 + (int)param_5);
    puVar6 = param_1;
    for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = uVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  do {
    if (iVar1 == 0) {
      param_7 = 0;
      if (local_10 != 0) {
        while (uVar4 != param_2) {
          param_7 = param_2 - uVar4;
          puVar5 = param_5;
          puVar6 = (undefined4 *)((int)param_1 + uVar4);
          for (uVar2 = param_7 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar4 = param_7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          local_10 = local_10 - param_7;
          uVar4 = param_2;
          if (local_10 == 0) {
            return;
          }
        }
        puVar5 = (undefined4 *)((int)param_5 + param_7);
        puVar6 = (undefined4 *)(param_4 + (int)param_3);
        for (uVar4 = local_10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (local_10 = local_10 & 3; local_10 != 0; local_10 = local_10 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      return;
    }
    if (uVar4 == param_2) {
      puVar5 = param_5;
      puVar6 = (undefined4 *)(param_4 + (int)param_3);
      for (uVar2 = param_6 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar2 = param_6 & 3; uVar3 = param_6, uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
LAB_008364fe:
      param_4 = param_4 + uVar3;
    }
    else {
      uVar2 = param_2 - uVar4;
      if ((int)uVar2 < (int)param_6) {
        puVar5 = param_5;
        puVar6 = (undefined4 *)((int)param_1 + uVar4);
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        puVar5 = (undefined4 *)(uVar2 + (int)param_5);
        puVar6 = param_3;
        for (uVar3 = param_6 - uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = param_6 - uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        uVar4 = uVar4 + uVar2;
        uVar3 = param_6 - uVar2;
        goto LAB_008364fe;
      }
      puVar5 = param_5;
      puVar6 = (undefined4 *)(uVar4 + (int)param_1);
      for (uVar2 = param_6 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar2 = param_6 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      uVar4 = uVar4 + param_6;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


