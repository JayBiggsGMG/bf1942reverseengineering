// Function: FUN_00545420
// Address: 00545420


void __thiscall FUN_00545420(int param_1,int param_2,float param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x180) + 0x318);
  if ((iVar1 == 0) || (iVar1 == param_2)) {
    *(undefined4 *)(param_1 + 0x198) = 2;
    *(float *)(param_1 + 0x184) = *(float *)(param_1 + 0x184) - param_3;
    if (*(char *)(*(int *)(param_1 + 0x180) + 0x301) == '\x01') {
      FUN_00545300();
      return;
    }
    FUN_00545210();
  }
  return;
}


