/*
 * Program: BF1942_r.exe
 * Function: FUN_005b33b5
 * Entry: 005b33b5
 * Naming: address-based
 */


int FUN_005b33b5(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int *piVar7;
  int **ppiVar8;
  int *local_c;
  int local_8;
  
  iVar2 = param_1;
  local_8 = in_ECX[0x13];
  piVar5 = (int *)(local_8 + 0x394);
  if (*piVar5 == 0) {
    return param_1;
  }
  if (*piVar5 == -1) {
    return param_1;
  }
  iVar1 = *(int *)(local_8 + 0x3a0);
  if (iVar1 == -1) {
    return param_1;
  }
  local_c = in_ECX;
  if (param_1 == 0) goto LAB_005b364a;
  if (iVar1 == 1) {
    FUN_005b0822();
    iVar1 = thunk_FUN_0047360f();
    if (iVar1 == 0) {
      param_1 = 0;
      puVar6 = &param_1;
      FUN_005b0822(puVar6);
      thunk_FUN_0048362f(puVar6);
    }
    iVar1 = FUN_005b0822();
    **(int **)(iVar1 + 4) = **(int **)(iVar1 + 4) + iVar2;
    iVar2 = FUN_005b0822();
    if (*piVar5 < **(int **)(iVar2 + 4)) {
      iVar2 = FUN_005b0822();
      iVar2 = **(int **)(iVar2 + 4) - *piVar5;
      iVar1 = FUN_005b0822();
      **(int **)(iVar1 + 4) = *piVar5;
    }
    else {
LAB_005b35b7:
      iVar2 = 0;
    }
  }
  else if (*(char *)(local_8 + 0x52e) == '\0') {
    param_1 = 0;
    if (0 < iVar1) {
      do {
        FUN_005b0822();
        iVar1 = thunk_FUN_0047360f();
        if (param_1 == iVar1) {
          local_c = (int *)0x0;
          ppiVar8 = &local_c;
          FUN_005b0822(ppiVar8);
          thunk_FUN_0048362f(ppiVar8);
        }
        iVar1 = FUN_005b0822();
        if ((*(int *)(*(int *)(iVar1 + 4) + param_1 * 4) != *piVar5) && (param_1 != 0)) {
          iVar1 = FUN_005b0822();
          piVar7 = (int *)(*(int *)(iVar1 + 4) + param_1 * 4);
          *piVar7 = *piVar7 + iVar2;
          iVar1 = FUN_005b0822();
          iVar2 = param_1;
          if (*(int *)(*(int *)(iVar1 + 4) + param_1 * 4) <= *piVar5) goto LAB_005b35b7;
          iVar1 = FUN_005b0822();
          iVar2 = *(int *)(*(int *)(iVar1 + 4) + iVar2 * 4) - *piVar5;
          iVar1 = FUN_005b0822();
          *(int *)(*(int *)(iVar1 + 4) + param_1 * 4) = *piVar5;
          if (iVar2 == 0) break;
        }
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(local_8 + 0x3a0));
    }
  }
  else {
    FUN_005b0822();
    uVar4 = thunk_FUN_0047360f();
    if (uVar4 < *(uint *)(local_8 + 0x3a0)) {
      in_ECX[0xb0] = in_ECX[0xb0] + iVar2;
      FUN_005b0822();
      uVar4 = thunk_FUN_0047360f();
      iVar2 = local_8;
      while ((uVar4 < *(uint *)(iVar2 + 0x3a0) && (*piVar5 <= in_ECX[0xb0]))) {
        piVar7 = piVar5;
        FUN_005b0822(piVar5);
        thunk_FUN_0048362f(piVar7);
        in_ECX[0xb0] = in_ECX[0xb0] - *piVar5;
        FUN_005b0822();
        uVar4 = thunk_FUN_0047360f();
      }
      FUN_005b0822();
      iVar1 = thunk_FUN_0047360f();
      if (*(int *)(iVar2 + 0x3a0) != iVar1) goto LAB_005b35b7;
      iVar2 = in_ECX[0xb0];
      in_ECX[0xb0] = 0;
    }
  }
  if ((((*(char *)(local_8 + 0x3ce) == '\0') ||
       (pfVar3 = (float *)thunk_FUN_005b0c0e(), *pfVar3 < 0.0 == (*pfVar3 == 0.0))) ||
      (pfVar3 = (float *)thunk_FUN_005b0c81(), *pfVar3 < 0.0 == (*pfVar3 == 0.0))) ||
     ((iVar1 = FUN_005b0822(), **(int **)(iVar1 + 4) != 0 ||
      (uVar4 = thunk_FUN_0047360f(), uVar4 < 2)))) goto LAB_005b364a;
  if (in_ECX[0x14] == 0) {
LAB_005b3640:
    iVar1 = *in_ECX;
  }
  else {
    piVar5 = (int *)thunk_FUN_0042029c();
    iVar1 = (**(code **)(*(int *)piVar5[0x13] + 0xc))();
    if (iVar1 != 0x9493) goto LAB_005b3640;
    iVar1 = *piVar5;
  }
  (**(code **)(iVar1 + 0x98))(9,0);
LAB_005b364a:
  (**(code **)(*in_ECX + 0x110))();
  return iVar2;
}


