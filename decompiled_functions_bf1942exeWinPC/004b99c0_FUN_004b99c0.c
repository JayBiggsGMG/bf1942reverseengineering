// Function: FUN_004b99c0
// Address: 004b99c0


void __fastcall FUN_004b99c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iStack_4;
  
  if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x2c);
  }
  iStack_4 = param_1;
  if (piVar3 != *(int **)(param_1 + 0x2c)) {
    do {
      if ((int *)piVar3[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[2] + 4))(1);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x2c));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&iStack_4,uVar2,puVar1);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  return;
}


