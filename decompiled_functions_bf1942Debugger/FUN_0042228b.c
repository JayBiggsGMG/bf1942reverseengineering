/*
 * Program: BF1942_r.exe
 * Function: FUN_0042228b
 * Entry: 0042228b
 * Naming: address-based
 */


void FUN_0042228b(undefined4 *param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_f4 [60];
  
  piVar3 = *(int **)(in_ECX + 100);
  if (piVar3 != (int *)0x0) {
    if (piVar3 != *(int **)(in_ECX + 0x98)) {
      if ((*(int **)(in_ECX + 0x68) == (int *)0x0) ||
         (cVar1 = (**(code **)(**(int **)(in_ECX + 0x68) + 0x40))(), cVar1 != '\x01')) {
        piVar3 = *(int **)(in_ECX + 100);
      }
      else {
        puVar4 = local_f4;
        for (iVar2 = 0x3c; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *param_1;
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
        }
        cVar1 = thunk_FUN_0042211b(0xb);
        if (cVar1 == '\0') {
          thunk_FUN_00422159(4,0);
          uVar5 = 5;
        }
        else {
          thunk_FUN_00422159(1,0);
          thunk_FUN_00422159(2,0);
          uVar5 = 0;
        }
        thunk_FUN_00422159(uVar5,0);
        piVar3 = *(int **)(in_ECX + 100);
      }
    }
    (**(code **)(*piVar3 + 0x94))();
  }
  return;
}


