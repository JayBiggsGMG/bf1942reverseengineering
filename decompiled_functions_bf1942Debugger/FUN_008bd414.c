/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd414
 * Entry: 008bd414
 * Naming: address-based
 */


void FUN_008bd414(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 *puVar6;
  undefined1 local_10 [12];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPATurnTowardsObject.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x4f;
  piVar2 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0x3c));
  *(bool *)param_2 = piVar2 != (int *)0x0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x38) + 0xcc))();
    piVar4 = (int *)FUN_007f13a4(uVar3);
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    puVar6 = local_10;
    (**(code **)(*piVar4 + 0x18))(puVar6,uVar3);
    puVar5 = (undefined4 *)thunk_FUN_0046e4f4(puVar6,uVar3);
    *param_1 = *puVar5;
    param_1[1] = puVar5[1];
    param_1[2] = puVar5[2];
  }
  else {
    *param_1 = 0x3f800000;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


