/*
 * Program: BF1942_r.exe
 * Function: FUN_00935e7c
 * Entry: 00935e7c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00935ee3) */
/* WARNING: Removing unreachable block (ram,0x00935ec8) */
/* WARNING: Removing unreachable block (ram,0x00935eff) */
/* WARNING: Removing unreachable block (ram,0x00935f19) */

void FUN_00935e7c(int param_1,int param_2,float *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int in_ECX;
  
  puVar2 = (uint *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  puVar1 = puVar2 + *(int *)(in_ECX + 0x1058);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *param_3 = (float)(*puVar2 & 0x3ff) * 0.0009775171;
    param_3[1] = (float)(*puVar2 >> 10 & 0x3ff) * 0.0009775171;
    param_3[2] = (float)(*puVar2 >> 0x14 & 0x3ff) * 0.0009775171;
    param_3[3] = (float)(*puVar2 >> 0x1e) * 0.33333334;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


