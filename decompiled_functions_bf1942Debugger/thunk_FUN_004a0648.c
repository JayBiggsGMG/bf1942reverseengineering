/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0648
 * Entry: 0040335f
 * Naming: address-based
 */


void thunk_FUN_004a0648(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int *piVar3;
  
  do {
    if ((in_ECX == (int *)0x0) ||
       ((((iVar1 = (**(code **)(*in_ECX + 0x78))(), iVar1 == 0 && (in_ECX[0x15] == 0)) &&
         (in_ECX[0x17] == 0)) &&
        ((iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(), iVar1 != 0x9472 && (iVar1 != 0x948b))
        )))) {
      return;
    }
    if (in_ECX[0x14] == 0) {
      piVar2 = (int *)(**(code **)(*in_ECX + 0x3c))();
LAB_004a06a6:
      piVar3 = in_ECX + 2;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x28))(0x947d);
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*in_ECX + 0x70))();
        goto LAB_004a06a6;
      }
    }
    (**(code **)(*in_ECX + 0x78))();
    thunk_FUN_004a0648();
    in_ECX = (int *)in_ECX[0x15];
  } while( true );
}


