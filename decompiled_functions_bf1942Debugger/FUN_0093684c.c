/*
 * Program: BF1942_r.exe
 * Function: FUN_0093684c
 * Entry: 0093684c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x009368e6) */

void FUN_0093684c(int param_1,int param_2,float *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  
  puVar3 = (uint *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  puVar1 = puVar3 + *(int *)(in_ECX + 0x1058);
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    uVar2 = *puVar3;
    *param_3 = (float)(int)((short)((short)*puVar3 << 6) >> 6) * 0.001953125;
    param_3[1] = (float)(int)((short)((short)(uVar2 >> 10) << 6) >> 6) * 0.001953125;
    param_3[2] = (float)(int)((short)((ushort)(uVar2 >> 0x14) << 6) >> 6) * 0.001953125;
    param_3[3] = (float)(*puVar3 >> 0x1e) * 0.33333334;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


