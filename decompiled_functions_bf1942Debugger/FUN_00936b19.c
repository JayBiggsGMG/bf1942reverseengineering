/*
 * Program: BF1942_r.exe
 * Function: FUN_00936b19
 * Entry: 00936b19
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00936b98) */
/* WARNING: Removing unreachable block (ram,0x00936b76) */
/* WARNING: Removing unreachable block (ram,0x00936bb1) */

void FUN_00936b19(int param_1,int param_2,float *param_3)

{
  uint *puVar1;
  ushort uVar2;
  int in_ECX;
  uint *puVar3;
  
  puVar3 = (uint *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  puVar1 = puVar3 + *(int *)(in_ECX + 0x1058) * 2;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 2) {
    uVar2 = __aullshr();
    *param_3 = (float)uVar2 * 1.5259022e-05;
    param_3[1] = (float)(*puVar3 >> 0x10) * 1.5259022e-05;
    param_3[2] = (float)(*puVar3 & 0xffff) * 1.5259022e-05;
    param_3[3] = (float)*(ushort *)((int)puVar3 + 6) * 1.5259022e-05;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


