// Function: FUN_00611330
// Address: 00611330


void __fastcall FUN_00611330(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_1[0x11]) {
    iVar1 = 0;
    param_1[0x11] = -1;
    if (0 < param_1[1]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + 0xdc + *param_1) = 0xffffffff;
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0xe8;
      } while (iVar1 < param_1[1]);
    }
  }
  return;
}


