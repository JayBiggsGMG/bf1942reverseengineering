/*
 * Program: BF1942_r.exe
 * Function: FUN_005b3049
 * Entry: 005b3049
 * Naming: address-based
 */


void FUN_005b3049(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = in_ECX;
  pcVar1 = (char *)thunk_FUN_005b0bb2();
  if (*pcVar1 == '\0') {
    FUN_005b2414();
    return;
  }
  iVar4 = *(int *)(in_ECX + 0x4c);
  uVar6 = 0;
  iVar2 = thunk_FUN_0049cdff();
  if (iVar2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x1e4) + uVar6 * 4) + 0x28))(2,0);
      if (*(char *)(iVar4 + 0x546) != '\0') {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x1e4) + uVar6 * 4) + 0x28))(0,1);
      }
      uVar6 = uVar6 + 1;
      uVar3 = thunk_FUN_0049cdff();
    } while (uVar6 < uVar3);
  }
  if (*(int *)(iVar4 + 0x39c) != 1) {
    if (*(int *)(iVar4 + 0x3a0) == -1) {
      iVar2 = FUN_005b0822();
      **(undefined4 **)(iVar2 + 4) = *(undefined4 *)(iVar4 + 0x394);
    }
    else {
      FUN_005b0822();
      uVar6 = thunk_FUN_0047360f();
      if (1 < uVar6) {
        uVar5 = extraout_ECX;
        if ((*(char *)(iVar4 + 0x52e) == '\0') &&
           (iVar4 = FUN_005b0822(), uVar5 = extraout_ECX_00, **(int **)(iVar4 + 4) != 0)) {
          iVar4 = FUN_005b0822();
          local_8 = **(int **)(iVar4 + 4);
          iVar4 = FUN_005b0822(extraout_ECX_01);
          uVar5 = *(undefined4 *)(iVar4 + 4);
          puVar8 = local_c;
          FUN_005b0822(puVar8,uVar5);
          FUN_005b2ba2(puVar8,uVar5);
          piVar7 = &local_8;
          FUN_005b0822(piVar7);
          thunk_FUN_0048362f(piVar7);
        }
        else {
          iVar4 = FUN_005b0822(uVar5);
          uVar5 = *(undefined4 *)(iVar4 + 4);
          piVar7 = &local_8;
          FUN_005b0822(piVar7,uVar5);
          FUN_005b2ba2(piVar7,uVar5);
        }
      }
    }
    iVar4 = FUN_005b0822();
    if (0 < **(int **)(iVar4 + 4)) {
      *(undefined1 *)(in_ECX + 0x2ce) = 1;
    }
    return;
  }
  return;
}


