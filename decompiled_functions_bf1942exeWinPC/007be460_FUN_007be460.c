// Function: FUN_007be460
// Address: 007be460


void __thiscall FUN_007be460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  
  bVar2 = true;
  iVar4 = 0;
  do {
    if (*(int *)(param_1 + 4) <= iVar4) {
      return;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xc) + iVar4 * 4);
    if (piVar1 != (int *)0x0) {
      if ((bVar2) && (cVar3 = (**(code **)(*piVar1 + 0x14))(param_2,param_3,param_4), cVar3 != '\0')
         ) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    iVar4 = iVar4 + 1;
  } while (bVar2);
  return;
}


