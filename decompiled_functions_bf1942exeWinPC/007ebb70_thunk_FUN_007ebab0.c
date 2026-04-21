// Function: thunk_FUN_007ebab0
// Address: 007ebb70


int * __thiscall thunk_FUN_007ebab0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (param_2 == (int *)0x0) {
    FUN_007eb780(param_1,"Meme: Error: Cannot register null pointers\r\n");
    return (int *)0x0;
  }
  iVar2 = (**(code **)(*param_2 + 0x18))();
  if (iVar2 == 0) {
    FUN_007eb780(param_1,"Meme: Error: Cannot register objects without name\r\n");
    return (int *)0x0;
  }
  cVar1 = (**(code **)(*param_2 + 0x28))(param_1);
  if (cVar1 == '\0') {
    uVar3 = (**(code **)(*param_2 + 0x18))(param_2);
    FUN_007eb780(param_1,"Meme: Error: register onCreate returned false (%s %s)\r\n",uVar3);
    return (int *)0x0;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x28))(param_1,param_2,param_2);
  if (cVar1 == '\0') {
    uVar3 = (**(code **)(*param_2 + 0x18))(param_2);
    FUN_007eb780(param_1,"Meme: Error: Adding named object to nodetree (%s %s)\r\n",uVar3);
    return (int *)0x0;
  }
  piVar4 = (int *)(**(code **)(*param_2 + 4))();
  (**(code **)(*piVar4 + 0x10))();
  return param_2;
}


