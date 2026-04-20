/*
 * Program: BF1942_r.exe
 * Function: FUN_009369ff
 * Entry: 009369ff
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00936a45) */

void FUN_009369ff(int param_1,int param_2,float *param_3)

{
  uint *puVar1;
  float fVar2;
  uint *puVar3;
  int in_ECX;
  
  puVar3 = (uint *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  puVar1 = puVar3 + *(int *)(in_ECX + 0x1058);
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    fVar2 = (float)(*puVar3 & 0xffff) * 1.5259022e-05;
    param_3[2] = fVar2;
    param_3[1] = fVar2;
    *param_3 = fVar2;
    param_3[3] = (float)*(ushort *)((int)puVar3 + 2) * 1.5259022e-05;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


