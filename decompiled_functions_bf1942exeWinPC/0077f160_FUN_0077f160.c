// Function: FUN_0077f160
// Address: 0077f160


undefined4 __thiscall
FUN_0077f160(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            float param_6)

{
  int iVar1;
  
  param_5 = (param_6 - *(float *)(param_1 + 0x10)) /
            (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x10));
  iVar1 = FUN_00804af0();
  *param_2 = iVar1;
  iVar1 = FUN_00804af0();
  *param_3 = iVar1;
  if ((((-1 < *param_2) && (*param_2 < *(int *)(param_1 + 4))) && (-1 < iVar1)) &&
     (iVar1 < *(int *)(param_1 + 8))) {
    return 1;
  }
  return 0;
}


