// Function: FUN_00601520
// Address: 00601520


void __thiscall FUN_00601520(int param_1,uint param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  iVar1 = (param_2 & 0xfffffffc) + (uint)((param_2 & 3) != 0) * 4;
  *(int *)(param_1 + 0xc) = param_3;
  *(undefined1 *)(param_1 + 0x10) = param_4;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0x28) = param_3 / iVar1;
  DAT_009bfdd4 = DAT_009bfdd4 + (param_3 / iVar1) * iVar1;
  return;
}


