// Function: FUN_005e32a0
// Address: 005e32a0


/* WARNING: Removing unreachable block (ram,0x005e32f8) */
/* WARNING: Removing unreachable block (ram,0x005e32d8) */
/* WARNING: Removing unreachable block (ram,0x005e3315) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005e32a0(int param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  fVar2 = (float)(int)(uVar1 & 0xff000000);
  if ((int)(uVar1 & 0xff000000) < 0) {
    fVar2 = fVar2 + _DAT_008c40a0;
  }
  fVar2 = fVar2 * _DAT_008d5bc8;
  fVar3 = (float)(uVar1 & 0xff) * _DAT_008d5bc8;
  fVar4 = (float)(uVar1 & 0xff00) * _DAT_008d5bc8;
  *param_2 = (float)(uVar1 & 0xff0000) * _DAT_008d5bc8;
  param_2[1] = fVar4;
  param_2[2] = fVar3;
  param_2[3] = fVar2;
  return;
}


