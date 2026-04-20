/*
 * Program: BF1942_r.exe
 * Function: FUN_00516524
 * Entry: 00516524
 * Naming: address-based
 */


void FUN_00516524(int *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_74 [8];
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  undefined **local_34 [2];
  undefined4 local_2c;
  undefined2 local_28;
  int *local_20;
  int local_1c;
  float local_14;
  float local_10;
  int local_8;
  
  iVar7 = param_2[0x27];
  (**(code **)(*in_ECX + 0x70))(param_2,0);
  iVar3 = *(int *)((-(uint)(param_3 != 0) & param_3 - 0x11cU) + 0x4c);
  fVar1 = *(float *)(iVar3 + 0x37c);
  if (0.0 < fVar1) {
    local_8 = (**(code **)(*param_2 + 0x38))();
    if ((local_8 != 0) && (*(int *)(local_8 + 0x48) == iVar7)) {
      piVar4 = (int *)thunk_FUN_004202ba();
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 0x34))();
        FUN_00515bc4(uVar5);
        if (local_1c != 0) {
          puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
          fVar2 = *(float *)(iVar3 + 0x378);
          puVar8 = local_74;
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          local_14 = local_50 * fVar2;
          local_10 = local_4c * fVar2;
          local_44 = local_44 - local_54 * fVar2;
          local_40 = local_40 - local_14;
          local_3c = local_3c - local_10;
          iVar7 = 0;
          if (local_20 != (int *)0x0) {
            iVar7 = *local_20;
          }
          (**(code **)(**(int **)(iVar7 + 8) + 0x4c))(local_74,fVar1);
          local_2c = 0;
          local_34[0] = &PTR_LAB_00b39370;
          local_28 = *(undefined2 *)(*(int *)(local_8 + 0x68) + 4);
          uVar5 = (**(code **)(*param_2 + 0x44))();
          iVar7 = FUN_004dd55a(uVar5);
          if ((iVar7 != 0) && (*(char *)(iVar7 + 8) != '\0')) {
            FUN_0051ac35(local_34);
          }
        }
        FUN_0051300e();
      }
    }
  }
  return;
}


