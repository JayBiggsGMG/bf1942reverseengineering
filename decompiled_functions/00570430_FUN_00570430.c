// Function: FUN_00570430
// Address: 00570430


int __fastcall FUN_00570430(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  puVar2 = (undefined4 *)(param_1 + 0x18);
  iVar1 = 0x20;
  do {
    *puVar2 = 0x3f400000;
    puVar2[1] = 0x3e800000;
    puVar2[2] = 0x3f400000;
    puVar2[3] = 0x3f000000;
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}


