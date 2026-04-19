// Function: FUN_00540d10
// Address: 00540d10


int * __fastcall FUN_00540d10(int *param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4 - param_3 >> 2;
  while (iVar1 = iVar2, 0 < iVar1) {
    iVar2 = iVar1 / 2;
    if (*(float *)(param_3 + iVar2 * 4) < *param_2) {
      param_3 = param_3 + 4 + iVar2 * 4;
      iVar2 = iVar1 + (-1 - iVar2);
    }
  }
  *param_1 = param_3;
  return param_1;
}


