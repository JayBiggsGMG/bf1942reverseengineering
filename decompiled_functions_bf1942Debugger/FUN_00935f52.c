/*
 * Program: BF1942_r.exe
 * Function: FUN_00935f52
 * Entry: 00935f52
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00935f98) */

void FUN_00935f52(int param_1,int param_2,float *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int in_ECX;
  
  puVar2 = (uint *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  puVar1 = puVar2 + *(int *)(in_ECX + 0x1058);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *param_3 = (float)(*puVar2 & 0xffff) * 1.5259022e-05;
    param_3[1] = (float)*(ushort *)((int)puVar2 + 2) * 1.5259022e-05;
    param_3[2] = 1.0;
    param_3[3] = 1.0;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


