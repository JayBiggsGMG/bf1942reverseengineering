// Function: FUN_0046f7c0
// Address: 0046f7c0


void __thiscall FUN_0046f7c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  
  if (*(undefined4 **)(param_1 + 0x44) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)**(undefined4 **)(param_1 + 0x44);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  for (; puVar4 != puVar1; puVar4 = (undefined4 *)*puVar4) {
    piVar2 = *(int **)(puVar4[2] + 0x24);
    cVar3 = (**(code **)(*piVar2 + 0x1c))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x18))(param_2);
    }
  }
  return;
}


