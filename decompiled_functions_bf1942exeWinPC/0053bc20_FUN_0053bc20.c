// Function: FUN_0053bc20
// Address: 0053bc20


void __fastcall FUN_0053bc20(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  if (*(int *)(param_1 + 0x2d0) == 0) {
    pcVar1 = (char *)(param_1 + 0x2c7);
  }
  else {
    pcVar1 = (char *)FUN_005398f0();
  }
  if (*pcVar1 == '\0') {
    FUN_0053b090();
    return;
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  for (uVar5 = 0;
      (iVar2 = *(int *)(param_1 + 0x1e4), iVar2 != 0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0x1e8) - iVar2 >> 2))); uVar5 = uVar5 + 1) {
    (**(code **)(**(int **)(iVar2 + uVar5 * 4) + 0x28))(2,0);
    if (*(char *)(iVar4 + 0x546) != '\0') {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1e4) + uVar5 * 4) + 0x28))(0,1);
    }
  }
  if (*(int *)(iVar4 + 0x39c) != 1) {
    if (*(int *)(iVar4 + 0x3a0) == -1) {
      iVar2 = FUN_005394e0();
      **(undefined4 **)(iVar2 + 4) = *(undefined4 *)(iVar4 + 0x394);
    }
    else {
      iVar3 = FUN_005394e0();
      iVar2 = *(int *)(iVar3 + 4);
      if ((iVar2 != 0) && (1 < (uint)(*(int *)(iVar3 + 8) - iVar2 >> 2))) {
        if (*(char *)(iVar4 + 0x52e) == '\0') {
          iVar4 = FUN_005394e0();
          if (**(int **)(iVar4 + 4) == 0) {
            iVar4 = FUN_005394e0(*(int **)(iVar4 + 4));
            uVar8 = *(undefined4 *)(iVar4 + 4);
            puVar6 = &uStack_8;
            FUN_005394e0(puVar6,uVar8);
            FUN_00675f00(puVar6,uVar8);
          }
          else {
            iVar4 = FUN_005394e0();
            uStack_8 = **(undefined4 **)(iVar4 + 4);
            iVar4 = FUN_005394e0(*(undefined4 **)(iVar4 + 4));
            uVar8 = *(undefined4 *)(iVar4 + 4);
            puVar7 = auStack_4;
            FUN_005394e0(puVar7,uVar8);
            FUN_00675f00(puVar7,uVar8);
            puVar6 = &uStack_8;
            FUN_005394e0(puVar6);
            FUN_0044d130(puVar6);
          }
        }
        else {
          iVar4 = FUN_005394e0(iVar2);
          uVar8 = *(undefined4 *)(iVar4 + 4);
          puVar6 = &uStack_8;
          FUN_005394e0(puVar6,uVar8);
          FUN_00675f00(puVar6,uVar8);
        }
      }
    }
    iVar4 = FUN_005394e0();
    if (0 < **(int **)(iVar4 + 4)) {
      *(undefined1 *)(param_1 + 0x2ce) = 1;
    }
  }
  return;
}


