// Function: FUN_00811b53
// Address: 00811b53


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00811b53(int param_1,int param_2,int param_3,float *param_4)

{
  char *pcVar1;
  float fVar2;
  char *pcVar3;
  
  fVar2 = _DAT_00948bac;
  pcVar3 = (char *)(*(int *)(param_1 + 0x1050) * param_2 + *(int *)(param_1 + 0x1054) * param_3 +
                   *(int *)(param_1 + 0x18));
  pcVar1 = pcVar3 + *(int *)(param_1 + 0x1058) * 4;
  for (; pcVar3 < pcVar1; pcVar3 = pcVar3 + 4) {
    *param_4 = (float)(int)*pcVar3 * fVar2;
    param_4[1] = (float)(int)pcVar3[1] * fVar2;
    param_4[2] = (float)(int)pcVar3[2] * fVar2;
    param_4[3] = (float)(int)pcVar3[3] * fVar2;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0080f1ab(param_4 + *(int *)(param_1 + 0x1058) * -4);
  }
  return;
}


