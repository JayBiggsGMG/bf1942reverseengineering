// Function: FUN_0075e100
// Address: 0075e100


int __thiscall FUN_0075e100(int param_1,int param_2)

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
  cVar2 = FUN_00487d50(iVar3);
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


