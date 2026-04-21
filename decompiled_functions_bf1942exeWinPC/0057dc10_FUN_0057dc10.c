// Function: FUN_0057dc10
// Address: 0057dc10


void __thiscall FUN_0057dc10(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = FUN_008373b0();
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + iVar4 * 4);
  if (iVar4 != 0) {
    piVar1 = *(int **)(iVar4 + 4);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      puVar3 = (undefined4 *)piVar2[3];
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(param_2);
      }
      FUN_00561010();
      piVar1 = *(int **)(iVar4 + 4);
    }
  }
  return;
}


