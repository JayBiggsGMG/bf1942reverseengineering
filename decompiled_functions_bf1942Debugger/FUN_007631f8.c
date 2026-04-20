/*
 * Program: BF1942_r.exe
 * Function: FUN_007631f8
 * Entry: 007631f8
 * Naming: address-based
 */


void FUN_007631f8(int *param_1,int *param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_48 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_8;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x60))();
    puVar4 = local_48;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    local_10 = 0;
    local_14 = 0;
    local_18 = 0;
    FUN_006335d2();
    fVar5 = (float10)(**(code **)(*param_1 + 0x44))();
    FUN_00646ec8((float)(fVar5 + (float10)0.05));
    uVar2 = (**(code **)(*param_1 + 0x34))();
    FUN_005fe3d6(uVar2);
    FUN_00695cfb();
    thunk_FUN_0049d498();
    if (param_3 == '\0') {
      uVar2 = *(undefined4 *)(local_8 + 4);
    }
    else {
      uVar2 = *(undefined4 *)(local_8 + 8);
    }
    (**(code **)(*DAT_00c549c4 + 0x78))(uVar2,0);
    (**(code **)(*DAT_00c549c4 + 0x84))(3,0,0);
    FUN_00695daa();
  }
  return;
}


