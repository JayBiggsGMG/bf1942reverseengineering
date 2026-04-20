/*
 * Program: BF1942_r.exe
 * Function: FUN_007257f2
 * Entry: 007257f2
 * Naming: address-based
 */


void FUN_007257f2(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  
  if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)**(undefined4 **)(in_ECX + 0x18);
  }
  if (piVar6 != *(int **)(in_ECX + 0x18)) {
    do {
      piVar2 = (int *)(**(code **)(**(int **)(piVar6[2] + 0x4c) + 0x2c))();
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)piVar6[2] + 0x24))(0x492fe0fe,0xebc881fa);
        piVar4 = (int *)(**(code **)(*piVar2 + 0x24))(0x492fe0fe,0xebc881fa);
        if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
          iVar1 = *piVar4;
          uVar5 = (**(code **)(*piVar3 + 0x10))();
          (**(code **)(iVar1 + 0xc))(uVar5);
        }
        iVar1 = *piVar2;
        uVar5 = (**(code **)(*(int *)piVar6[2] + 0x3c))();
        (**(code **)(iVar1 + 0x40))(uVar5);
        (**(code **)(*piVar2 + 0x28))(0x40000,0);
        (**(code **)(*piVar2 + 0x10))();
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(in_ECX + 0x18));
  }
  return;
}


