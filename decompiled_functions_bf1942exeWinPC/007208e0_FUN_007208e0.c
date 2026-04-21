// Function: FUN_007208e0
// Address: 007208e0


int __fastcall FUN_007208e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 8);
  iVar3 = 2;
  do {
    iVar1 = FUN_0045baf0(0x74);
    if (iVar1 != 0) {
      *(int *)iVar1 = iVar1;
    }
    if ((int *)(iVar1 + 4) != (int *)0x0) {
      *(int *)(iVar1 + 4) = iVar1;
    }
    puVar2[-1] = iVar1;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}


