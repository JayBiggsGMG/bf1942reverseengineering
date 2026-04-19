// Function: FUN_0063cd60
// Address: 0063cd60


void __fastcall FUN_0063cd60(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x10);
  }
  if (piVar3 != *(int **)(param_1 + 0x10)) {
    do {
      iVar2 = (**(code **)(*(int *)piVar3[2] + 0x30))();
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar2;
      cVar1 = (**(code **)(*(int *)piVar3[2] + 0x38))();
      if (cVar1 == '\0') {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar2;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x10));
  }
  return;
}


