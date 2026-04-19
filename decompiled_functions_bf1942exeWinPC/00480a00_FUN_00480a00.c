// Function: FUN_00480a00
// Address: 00480a00


void __fastcall FUN_00480a00(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      (*param_2)(param_1[2] * iVar1 + param_1[5],param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}


