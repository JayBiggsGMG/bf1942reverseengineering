// Function: FUN_00499230
// Address: 00499230


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00499230(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *local_20;
  undefined2 local_1c;
  undefined2 local_18 [2];
  int *local_14;
  undefined1 local_10 [12];
  
  piVar8 = *(int **)(param_1 + 0x90);
  if (*param_3 == '\0') {
    iVar7 = 0;
    if (piVar8 != (int *)0x0) {
      iVar7 = *piVar8;
    }
    puVar2 = *(undefined4 **)(iVar7 + 8);
    FUN_004971c0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 4));
    *(int *)(*(int *)(param_1 + 0xb0) + 4) = *(int *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
    *(int *)(*(int *)(param_1 + 0xb0) + 8) = *(int *)(param_1 + 0xb0);
    piVar6 = local_20;
    for (piVar8 = (int *)*puVar2; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[0xf]) {
      local_20 = (int *)*piVar8;
      if (local_20 == (int *)0x1) {
        local_18[0] = (undefined2)piVar8[1];
        local_14 = piVar8 + 2;
        local_20 = piVar6;
        FUN_00498300(local_10,local_18);
        piVar6 = local_20;
      }
      else if (local_20 == (int *)0x3) {
        local_1c = *(undefined2 *)((int)piVar8 + 6);
        FUN_00498900(&local_20);
        piVar6 = local_20;
      }
      local_20 = piVar6;
      piVar6 = local_20;
    }
    local_20 = (int *)0x0;
    if (*(undefined4 **)(param_1 + 0x90) != (undefined4 *)0x0) {
      local_20 = (int *)**(undefined4 **)(param_1 + 0x90);
    }
    local_20 = (int *)*local_20;
    if (local_20 != *(int **)(param_1 + 0x90)) {
      do {
        for (piVar8 = *(int **)local_20[2]; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[0xf]) {
          if (*piVar8 == 1) {
            piVar6 = (int *)FUN_0069a280(local_18,piVar8 + 1);
            if (*piVar6 != *(int *)(param_1 + 0xb0)) {
              puVar3 = *(uint **)(*piVar6 + 0x10);
              *puVar3 = *puVar3 & ~piVar8[2];
              puVar3[1] = puVar3[1] & ~piVar8[3];
              puVar3[2] = puVar3[2] & ~piVar8[4];
              puVar3[3] = puVar3[3] & ~piVar8[5];
              puVar3[4] = puVar3[4] & ~piVar8[6];
              puVar3[5] = puVar3[5] & ~piVar8[7];
              puVar3[6] = puVar3[6] & ~piVar8[8];
              puVar3[7] = puVar3[7] & ~piVar8[9];
              puVar3[8] = puVar3[8] & ~piVar8[10];
              puVar3[9] = puVar3[9] & ~piVar8[0xb];
              puVar3[10] = puVar3[10] & ~piVar8[0xc];
              puVar3[0xb] = puVar3[0xb] & ~piVar8[0xd];
            }
          }
        }
        local_20 = (int *)*local_20;
      } while (local_20 != (int *)*(int *)(param_1 + 0x90));
    }
    piVar8 = (int *)**(int **)(param_1 + 0xb0);
    if (piVar8 != *(int **)(param_1 + 0xb0)) {
      do {
        piVar6 = (int *)FUN_0069a280(local_18,piVar8 + 3);
        iVar7 = *piVar6;
        if (iVar7 != *(int *)(param_1 + 0x34)) {
          puVar3 = (uint *)piVar8[4];
          iVar4 = *(int *)(iVar7 + 0x10);
          *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | *puVar3;
          *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) | puVar3[1];
          *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | puVar3[2];
          *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | puVar3[3];
          *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | puVar3[4];
          *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | puVar3[5];
          *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) | puVar3[6];
          *(uint *)(iVar4 + 0x28) = *(uint *)(iVar4 + 0x28) | puVar3[7];
          *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | puVar3[8];
          *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) | puVar3[9];
          *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) | puVar3[10];
          *(uint *)(iVar4 + 0x38) = *(uint *)(iVar4 + 0x38) | puVar3[0xb];
          *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x48) = _DAT_008d98cc;
        }
        if (*(char *)((int)piVar8 + 0x15) == '\0') {
          piVar6 = (int *)piVar8[2];
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar6 + 0x15);
            piVar8 = piVar6;
            piVar6 = (int *)*piVar6;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar6 + 0x15);
              piVar8 = piVar6;
              piVar6 = (int *)*piVar6;
            }
          }
          else {
            cVar1 = *(char *)(piVar8[1] + 0x15);
            piVar5 = (int *)piVar8[1];
            piVar6 = piVar8;
            while ((piVar8 = piVar5, cVar1 == '\0' && (piVar6 == (int *)piVar8[2]))) {
              cVar1 = *(char *)(piVar8[1] + 0x15);
              piVar5 = (int *)piVar8[1];
              piVar6 = piVar8;
            }
          }
        }
      } while (piVar8 != *(int **)(param_1 + 0xb0));
    }
  }
  else {
    iVar7 = 0;
    if (piVar8 != (int *)0x0) {
      iVar7 = *piVar8;
    }
    iVar4 = *(int *)(*(int *)(iVar7 + 8) + 0x10);
    if ((iVar4 != -1) && (*(short *)(*(int *)(iVar7 + 8) + 8) == *(short *)(param_1 + 0xc0))) {
      *(int *)(param_1 + 0xd4) = iVar4;
    }
  }
  iVar7 = 0;
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    iVar7 = **(int **)(param_1 + 0x90);
  }
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar7 = **(int **)(iVar7 + 8);
    while (iVar7 != 0) {
      iVar7 = *(int *)(iVar7 + 0x3c);
      FUN_00496350();
    }
    FUN_00496470();
  }
  piVar8 = *(int **)(param_1 + 0x90);
  if (piVar8 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)*piVar8;
  }
  if (piVar6 != piVar8) {
    *(int *)piVar6[1] = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    FUN_0045bb60(piVar6);
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
  }
  return;
}


