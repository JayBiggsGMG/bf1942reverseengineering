/*
 * Program: BF1942_r.exe
 * Function: FUN_0071397c
 * Entry: 0071397c
 * Naming: address-based
 */


void FUN_0071397c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 local_4c [17];
  int local_8;
  
  iVar2 = FUN_007130ad();
  if (iVar2 != 0) {
    thunk_FUN_0049c0f6("PatchTerrain_drawWater",&DAT_00bfe5c4);
    local_8 = 0;
    FUN_0071356e(param_3,param_5,&local_8);
    puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar6 = local_4c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    piVar4 = (int *)FUN_0070fdb5();
    (**(code **)(*piVar4 + 0x30))(param_1,local_4c);
    FUN_005ef906();
    param_5 = 0;
    iVar2 = 0x1267;
    param_3 = 0x1267;
    while( true ) {
      uVar5 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0xc))();
      if (uVar5 <= param_5) break;
      (**(code **)(**(int **)(in_ECX + 0x3c) + 0x10))(param_5);
      for (piVar4 = *(int **)(in_ECX + 8); piVar4 != *(int **)(in_ECX + 0xc); piVar4 = piVar4 + 0x11
          ) {
        local_8 = *piVar4;
        if (*(int *)(local_8 + 0x54) != 0) {
          iVar1 = *(int *)(local_8 + 0x50);
          if (iVar2 != iVar1) {
            (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x48 + iVar1 * 4),0);
            (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(in_ECX + 0x40 + iVar1 * 4),0);
            iVar2 = iVar1;
            param_3 = iVar1;
          }
          (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(local_8 + 0x54),1);
          FUN_00710798(piVar4 + 1);
          (**(code **)(*DAT_00c549c4 + 0x88))(4,0,*(uint *)(in_ECX + 0x28 + iVar2 * 4) / 3);
          iVar2 = param_3;
        }
      }
      (**(code **)(**(int **)(in_ECX + 0x3c) + 0x14))(param_5);
      param_5 = param_5 + 1;
    }
    FUN_005ef906();
    piVar4 = (int *)FUN_0070fdb5();
    (**(code **)(*piVar4 + 0x34))();
    thunk_FUN_0049c128();
  }
  return;
}


