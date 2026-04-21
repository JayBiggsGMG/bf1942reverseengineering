// Function: FUN_00740b50
// Address: 00740b50


bool __thiscall FUN_00740b50(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_3;
  piVar2 = (int *)FUN_00740a00(&param_3,&param_2);
  return *piVar2 != *(int *)(param_1 + (iVar1 * 3 + 0x15) * 4);
}


