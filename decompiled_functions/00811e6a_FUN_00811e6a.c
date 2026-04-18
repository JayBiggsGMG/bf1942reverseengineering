// Function: FUN_00811e6a
// Address: 00811e6a


/* WARNING: Removing unreachable block (ram,0x00811eb0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00811e6a(int param_1,int param_2,int param_3,float *param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  
  fVar3 = _DAT_00916ab4;
  puVar4 = (uint *)(*(int *)(param_1 + 0x1050) * param_2 + *(int *)(param_1 + 0x1054) * param_3 +
                   *(int *)(param_1 + 0x18));
  puVar1 = puVar4 + *(int *)(param_1 + 0x1058);
  for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
    fVar2 = (float)(*puVar4 & 0xffff) * fVar3;
    param_4[2] = fVar2;
    param_4[1] = fVar2;
    *param_4 = fVar2;
    param_4[3] = (float)*(ushort *)((int)puVar4 + 2) * fVar3;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0080f1ab(param_4 + *(int *)(param_1 + 0x1058) * -4);
  }
  return;
}


