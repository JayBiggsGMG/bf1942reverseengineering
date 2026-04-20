/*
 * Program: BF1942_r.exe
 * Function: FUN_005e19e8
 * Entry: 005e19e8
 * Naming: address-based
 */


void FUN_005e19e8(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  *(undefined1 *)(in_ECX + 0xf8) = (undefined1)param_1;
  piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 0x4c) + 8))(0xc4e1);
  iVar6 = *(int *)(in_ECX + 0x124);
  if (iVar6 != *(int *)(in_ECX + 0x128)) {
    do {
      piVar3 = (int *)thunk_FUN_0042029c();
      while (piVar3 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar3 + 0xa4))();
        if (-1 < cVar1) {
          cVar1 = (**(code **)(*piVar3 + 0xa4))();
          uVar4 = (**(code **)(*piVar2 + 0x14))();
          if ((uint)(int)cVar1 < uVar4) {
            iVar5 = *piVar2;
            cVar1 = (**(code **)(*piVar3 + 0xa4))();
            iVar5 = (**(code **)(iVar5 + 0x18))((int)cVar1);
            if (iVar5 < 0) {
              (**(code **)(*piVar3 + 0xa0))(param_1);
            }
            else {
              (**(code **)(*piVar3 + 0xa0))(iVar5);
            }
          }
        }
        piVar3 = (int *)thunk_FUN_0042029c();
      }
      iVar6 = iVar6 + 4;
    } while (iVar6 != *(int *)(in_ECX + 0x128));
  }
  return;
}


