/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042c0f9
 * Entry: 00407a22
 * Naming: address-based
 */


int * thunk_FUN_0042c0f9(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined4 auStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_24 [32];
  
  if ((*(char *)(DAT_00c1c248 + 0x3ee) == '\0') && (in_stack_00000010 != (int *)0x0)) {
    (**(code **)(*in_stack_00000010 + 0x2c))();
    piVar1 = (int *)thunk_FUN_0042029c();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(&stack0x00000004);
      puVar2 = (undefined4 *)thunk_FUN_004274dd();
      puVar4 = auStack_44;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      uStack_34 = in_stack_00000014;
      uStack_30 = in_stack_00000018;
      uStack_2c = in_stack_0000001c;
      thunk_FUN_0042bec5(&uStack_34,auStack_24);
      thunk_FUN_00427507();
      (**(code **)(*piVar1 + 0x10))();
      iVar3 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
      if (iVar3 == 0x9474) {
        piVar1[0x4a] = in_stack_00000020;
        piVar1[0x4b] = in_stack_00000024;
      }
      (**(code **)(*piVar1 + 0x98))(0,0);
      return piVar1;
    }
  }
  return (int *)0x0;
}


