// Function: FUN_0071eec0
// Address: 0071eec0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0071eec0(int *param_1,int param_2,float param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1[1] + param_4 * 4);
  pfVar1 = (float *)(iVar2 + param_2 * 4);
  *pfVar1 = (_DAT_008c53c8 - *(float *)(iVar2 + param_2 * 4)) *
            *(float *)(*param_1 + 8 + param_2 * 0xc) * param_3 + *pfVar1;
  return;
}


