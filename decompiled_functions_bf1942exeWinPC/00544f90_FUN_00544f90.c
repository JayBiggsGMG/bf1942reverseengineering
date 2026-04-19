// Function: FUN_00544f90
// Address: 00544f90


void __thiscall FUN_00544f90(int param_1,int param_2,float param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x180) + 0x318);
  if ((iVar1 == 0) || (iVar1 == param_2)) {
    *(undefined4 *)(param_1 + 0x198) = 3;
    *(int *)(param_1 + 0x18c) = param_2;
    *(float *)(param_1 + 0x188) = *(float *)(param_1 + 0x188) - param_3;
  }
  return;
}


