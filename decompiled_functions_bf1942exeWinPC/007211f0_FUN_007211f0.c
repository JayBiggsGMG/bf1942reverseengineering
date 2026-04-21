// Function: FUN_007211f0
// Address: 007211f0


int * __thiscall FUN_007211f0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *(undefined1 *)((int)param_1 + 0xe) = 1;
  iVar1 = FUN_0045baf0(8);
  *param_1 = iVar1;
  puVar2 = (undefined4 *)FUN_0045baf0(0x18);
  param_1[1] = (int)puVar2;
  *puVar2 = 0;
  *(undefined4 *)(param_1[1] + 4) = 0;
  *(undefined4 *)(param_1[1] + 8) = 0;
  *(undefined4 *)(param_1[1] + 0xc) = 0;
  *(undefined4 *)(param_1[1] + 0x10) = 0;
  *(undefined4 *)(param_1[1] + 0x14) = 0;
  *(undefined4 *)*param_1 = 0;
  *(undefined4 *)(*param_1 + 4) = 0;
  return param_1;
}


