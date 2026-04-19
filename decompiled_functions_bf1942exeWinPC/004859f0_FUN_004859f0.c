// Function: FUN_004859f0
// Address: 004859f0


void __thiscall FUN_004859f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(char *)(param_1 + 0x70) = (char)param_2;
  FUN_00485510(param_2);
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x40);
  }
  if (piVar1 != *(int **)(param_1 + 0x40)) {
    do {
      piVar2 = (int *)piVar1[2];
      if ((char)param_2 == '\0') {
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe8);
        }
        uVar4 = 2;
        uVar3 = 0;
      }
      else {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(DAT_008dcbe8);
        }
        FUN_00508d40();
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
          uVar4 = 0;
          uVar3 = 2;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe8);
          uVar4 = 0;
          uVar3 = 2;
        }
      }
      (**(code **)(*piVar2 + 0x28))(uVar3,uVar4);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x40));
  }
  return;
}


