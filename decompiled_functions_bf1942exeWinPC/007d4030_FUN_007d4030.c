// Function: FUN_007d4030
// Address: 007d4030


void __thiscall FUN_007d4030(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x6c);
    iVar2 = *(int *)(iVar1 + 4);
    piVar3 = (int *)FUN_0045baf0(0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar1;
      piVar3[1] = iVar2;
      piVar3[2] = 8;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  return;
}


