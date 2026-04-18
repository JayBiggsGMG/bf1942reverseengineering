// Function: FUN_004b4b20
// Address: 004b4b20


int __fastcall FUN_004b4b20(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x60);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0xc0590000;
  *(undefined4 *)(param_1 + 0x7c) = 0xc0590000;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return param_1;
}


