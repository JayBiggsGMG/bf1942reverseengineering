// Function: FUN_00485dd0
// Address: 00485dd0


int __thiscall FUN_00485dd0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  cVar2 = FUN_0040d110(iVar3);
  if (cVar2 != '\0') {
    puVar1 = *(undefined4 **)(param_2 + 8);
    puVar5 = *(undefined4 **)(param_1 + 4);
    for (puVar4 = *(undefined4 **)(param_2 + 4); puVar4 != puVar1; puVar4 = puVar4 + 1) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar5 = puVar5 + 1;
    }
    *(undefined4 **)(param_1 + 8) = puVar5;
  }
  return param_1;
}


