// Function: FUN_00617b20
// Address: 00617b20


void __thiscall FUN_00617b20(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 auStack_40 [12];
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  
  *(char *)(param_1 + 0x2aa) = param_2;
  if ((param_2 != '\0') && (*(int **)(param_1 + 0x310) != (int *)0x0)) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x310) + 0x3c))();
    puVar3 = auStack_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    fVar4 = (float10)FUN_00617a70(uStack_10,fStack_c,uStack_8);
    fStack_c = (float)fVar4;
    (**(code **)(**(int **)(param_1 + 0x310) + 0x40))(auStack_40);
  }
  return;
}


