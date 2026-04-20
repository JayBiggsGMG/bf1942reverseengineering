/*
 * Program: BF1942_r.exe
 * Function: FUN_004f51bc
 * Entry: 004f51bc
 * Naming: address-based
 */


void FUN_004f51bc(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_10 [2];
  int *local_c;
  int local_8;
  
  if (*param_2 == '\0') {
    local_8 = in_ECX + 0x8c;
    iVar7 = 0;
    if (*(int **)(in_ECX + 0x90) != (int *)0x0) {
      iVar7 = **(int **)(in_ECX + 0x90);
    }
    puVar3 = *(undefined4 **)(iVar7 + 8);
    FUN_004f2820();
    for (piVar5 = (int *)*puVar3; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0xf]) {
      if (*piVar5 == 1) {
        local_10[0] = (undefined2)piVar5[1];
        local_c = piVar5 + 2;
        FUN_004f3a1b(local_20,local_10);
      }
      else if (*piVar5 == 3) {
        local_14 = *(undefined2 *)((int)piVar5 + 6);
        local_18 = 3;
        FUN_004f42b9(&local_18);
      }
    }
    puVar3 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x90) != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x90);
    }
    for (puVar3 = (undefined4 *)*puVar3; puVar3 != *(undefined4 **)(in_ECX + 0x90);
        puVar3 = (undefined4 *)*puVar3) {
      for (piVar5 = *(int **)puVar3[2]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0xf]) {
        if ((*piVar5 == 1) &&
           (piVar4 = (int *)FUN_004f2846(&param_2,piVar5 + 1), *piVar4 != *(int *)(in_ECX + 0xb0)))
        {
          FUN_004ee802(piVar5 + 2,2);
        }
      }
    }
    param_2 = *(char **)*(char **)(in_ECX + 0xb0);
    iVar7 = local_8;
    if (param_2 != *(char **)(in_ECX + 0xb0)) {
      do {
        pcVar2 = param_2;
        piVar5 = (int *)FUN_004f27c3(&local_c,param_2 + 0xc);
        iVar7 = *piVar5;
        if (iVar7 != *(int *)(in_ECX + 0x34)) {
          FUN_004ee802(*(undefined4 *)(pcVar2 + 0x10),1);
          *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x48) = 0x461c4000;
        }
        FUN_004f05ba();
        iVar7 = local_8;
      } while (param_2 != *(char **)(in_ECX + 0xb0));
    }
  }
  else {
    iVar7 = in_ECX + 0x8c;
    iVar6 = 0;
    if (*(int **)(in_ECX + 0x90) != (int *)0x0) {
      iVar6 = **(int **)(in_ECX + 0x90);
    }
    iVar1 = *(int *)(*(int *)(iVar6 + 8) + 0x10);
    if ((iVar1 != -1) && (*(short *)(*(int *)(iVar6 + 8) + 8) == *(short *)(in_ECX + 0xc0))) {
      *(int *)(in_ECX + 0xd4) = iVar1;
    }
  }
  if (*(int **)(iVar7 + 4) == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = **(int **)(iVar7 + 4);
  }
  if (*(int *)(iVar7 + 8) != 0) {
    FUN_004eed87();
    FUN_004eecfe();
  }
  FUN_004f2804();
  return;
}


