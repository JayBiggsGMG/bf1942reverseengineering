// Function: FUN_00611250
// Address: 00611250


void __fastcall FUN_00611250(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      if (*(int *)(*param_1 + 0x88 + iVar1) != 0) {
        *(undefined4 *)(*param_1 + iVar1 + 0x88) = 0;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xe8;
    } while (iVar2 < param_1[1]);
  }
  return;
}


