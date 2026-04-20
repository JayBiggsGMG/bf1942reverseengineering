/*
 * Program: BF1942_r.exe
 * Function: FUN_00615d22
 * Entry: 00615d22
 * Naming: address-based
 */


void FUN_00615d22(int *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  bool bVar5;
  int local_8;
  
  puVar2 = param_2;
  iVar3 = FUN_00615d6c(param_2);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    uVar1 = *puVar2;
    bVar5 = uVar1 < *(uint *)(iVar3 + 0xc);
    if (uVar1 == *(uint *)(iVar3 + 0xc)) {
      bVar5 = puVar2[1] < *(uint *)(iVar3 + 0x10);
    }
    if (!bVar5) {
      piVar4 = (int *)&param_2;
      goto LAB_00615d5f;
    }
  }
  local_8 = *(int *)(in_ECX + 4);
  piVar4 = &local_8;
LAB_00615d5f:
  *param_1 = *piVar4;
  return;
}


