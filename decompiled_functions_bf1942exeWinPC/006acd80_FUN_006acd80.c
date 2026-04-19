// Function: FUN_006acd80
// Address: 006acd80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006acd80(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 0x6e4);
  fVar2 = param_2 / _DAT_0091de38;
  *(float *)(iVar1 + 0x110) = param_2;
  *(float *)(iVar1 + 0x114) = fVar2;
  return;
}


