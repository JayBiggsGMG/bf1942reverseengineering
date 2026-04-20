/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc063
 * Entry: 005cc063
 * Naming: address-based
 */


void FUN_005cc063(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_44 [16];
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  *(int *)(in_ECX + 8) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(in_ECX + -0x11c) + 0x7c))(iVar1);
    puVar2 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar3 = local_44;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(**(int **)(in_ECX + 8) + 0x74))(local_44);
    iVar1 = *(int *)(in_ECX + -0xd0);
    uVar4 = *(uint *)(iVar1 + 0x208);
    if ((uVar4 & 0x17) == 0) {
      uVar4 = 0;
    }
    FUN_0056fa45(uVar4,iVar1 + 0x228,iVar1 + 0x20c);
  }
  return;
}


