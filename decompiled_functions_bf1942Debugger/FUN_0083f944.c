/*
 * Program: BF1942_r.exe
 * Function: FUN_0083f944
 * Entry: 0083f944
 * Naming: address-based
 */


void FUN_0083f944(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *in_ECX;
  float10 fVar6;
  float local_20;
  int *local_1c;
  undefined1 local_18 [8];
  undefined4 local_10;
  float local_c;
  int *local_8;
  
  fVar6 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  local_8 = (int *)(float)fVar6;
  (**(code **)(*param_4 + 0xc))(local_8);
  local_10 = 0xffffffff;
  uVar1 = (**(code **)(*in_ECX + 0xd4))();
  uVar1 = FUN_0082a601(&local_10,uVar1);
  while (piVar2 = (int *)FUN_007f13a4(uVar1), piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(local_8);
    uVar1 = (**(code **)(*in_ECX + 0xd4))();
    uVar1 = FUN_0082a5de(&local_10,uVar1);
  }
  local_1c = in_ECX + 0x31;
  FUN_0083a3a3(&local_8,&param_1);
  if (local_8 == (int *)in_ECX[0x32]) {
    iVar3 = thunk_FUN_00494e6c(4);
    if (iVar3 != 0) {
      FUN_0083b812();
    }
    piVar2 = (int *)FUN_00835faf();
    *(int **)*piVar2 = param_1;
    iVar3 = *piVar2;
    *(undefined4 *)(iVar3 + 4) = *param_2;
    *(undefined4 *)(iVar3 + 8) = param_2[1];
    *(undefined4 *)(iVar3 + 0xc) = param_2[2];
    *(undefined4 *)(*piVar2 + 0x10) = param_3;
    *(undefined1 *)(*piVar2 + 0x14) = 0;
    iVar3 = *piVar2 + 0x1c;
    puVar4 = param_2;
    (**(code **)(*(int *)param_4[8] + 0x1c))(param_2,iVar3);
    thunk_FUN_0046e39e(puVar4,iVar3);
    fVar6 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    local_c = (float)fVar6;
    local_8 = piVar2;
    puVar4 = (undefined4 *)FUN_0083d278(local_18,&local_c);
    uVar1 = *puVar4;
    puVar4 = (undefined4 *)FUN_0083ea44(&param_1);
    *puVar4 = uVar1;
  }
  else {
    iVar3 = local_8[4];
    piVar2 = *(int **)(iVar3 + 0x10);
    if (*(char *)(*piVar2 + 0x14) != '\0') {
      param_1 = in_ECX + 0x34;
      if (in_ECX[0x37] == iVar3) {
        piVar5 = (int *)FUN_00837e6c(&local_1c,iVar3);
        in_ECX[0x37] = *piVar5;
      }
      else {
        FUN_00837e6c(&local_1c,iVar3);
      }
      iVar3 = *piVar2;
      *(undefined4 *)(iVar3 + 4) = *param_2;
      *(undefined4 *)(iVar3 + 8) = param_2[1];
      *(undefined4 *)(iVar3 + 0xc) = param_2[2];
      *(undefined4 *)(*piVar2 + 0x10) = param_3;
      *(undefined1 *)(*piVar2 + 0x14) = 0;
      iVar3 = *piVar2 + 0x1c;
      puVar4 = param_2;
      (**(code **)(*(int *)param_4[8] + 0x1c))(param_2,iVar3);
      thunk_FUN_0046e39e(puVar4,iVar3);
      fVar6 = (float10)(**(code **)(*DAT_00d35240 + 4))();
      local_20 = (float)fVar6;
      local_1c = piVar2;
      piVar2 = (int *)FUN_0083d278(local_18,&local_20);
      local_8[4] = *piVar2;
    }
  }
  return;
}


