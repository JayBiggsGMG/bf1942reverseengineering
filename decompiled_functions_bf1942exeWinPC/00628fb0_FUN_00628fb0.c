// Function: FUN_00628fb0
// Address: 00628fb0


void __fastcall FUN_00628fb0(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_20;
  uint local_1c;
  
  uVar6 = param_3 * param_4;
  puVar5 = param_1;
  puVar7 = param_2;
  for (uVar2 = uVar6 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar2 = uVar6 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  uVar2 = param_4 - 1;
  local_1c = 1;
  if (1 < uVar2) {
    do {
      param_4 = 1;
      if (1 < param_3 - 1U) {
        do {
          if (*(char *)((int)param_1 + param_4 + local_1c * param_3) == '\0') {
            uVar1 = 0;
            iVar3 = local_1c - 1;
            local_20 = 0;
            if (iVar3 <= (int)(local_1c + 1)) {
              puVar5 = (undefined4 *)(iVar3 * param_3 + (int)param_1);
              iVar3 = ((local_1c + 1) - iVar3) + 1;
              do {
                for (iVar4 = param_4 - 1; iVar4 <= (int)(param_4 + 1); iVar4 = iVar4 + 1) {
                  if (*(byte *)((int)puVar5 + iVar4) != 0) {
                    local_20 = local_20 + 1;
                  }
                  uVar1 = uVar1 + *(byte *)((int)puVar5 + iVar4);
                }
                puVar5 = (undefined4 *)((int)puVar5 + param_3);
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
              if (local_20 != 0) {
                *(char *)(local_1c * param_3 + param_4 + (int)param_2) = (char)(uVar1 / local_20);
              }
            }
          }
          param_4 = param_4 + 1;
        } while (param_4 < param_3 - 1U);
      }
      local_1c = local_1c + 1;
    } while (local_1c < uVar2);
  }
  for (uVar2 = uVar6 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}


