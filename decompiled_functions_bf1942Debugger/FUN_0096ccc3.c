/*
 * Program: BF1942_r.exe
 * Function: FUN_0096ccc3
 * Entry: 0096ccc3
 * Naming: address-based
 */


void FUN_0096ccc3(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0096cda2();
  uVar3 = (uint)uVar5 - *(uint *)(in_ECX + 8);
  iVar4 = ((int)((ulonglong)uVar5 >> 0x20) - *(int *)(in_ECX + 0xc)) -
          (uint)((uint)uVar5 < *(uint *)(in_ECX + 8));
  puVar1 = (uint *)(in_ECX + 0x10);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + iVar4 + (uint)CARRY4(uVar2,uVar3);
  *(undefined8 *)(in_ECX + 8) = uVar5;
  *(double *)(in_ECX + 0x18) = (double)CONCAT44(iVar4,uVar3) * *(double *)(in_ECX + 0x28);
  *(double *)(in_ECX + 0x20) = (double)*(longlong *)(in_ECX + 0x10) * *(double *)(in_ECX + 0x28);
  return;
}


