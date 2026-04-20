/*
 * Program: BF1942_r.exe
 * Function: FUN_005fce6c
 * Entry: 005fce6c
 * Naming: address-based
 */


void FUN_005fce6c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 8))(0xc378);
  piVar3 = (int *)in_ECX[2];
  do {
    if (piVar3 == (int *)in_ECX[3]) {
      (**(code **)(*in_ECX + 0x1c))(piVar1);
      return;
    }
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      piVar1 = (int *)piVar1[0x14];
    }
    else if (iVar2 == 1) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x78))();
    }
    else if (iVar2 == 2) {
      piVar1 = (int *)piVar1[0x15];
    }
    else if (iVar2 == 3) {
      for (piVar1 = (int *)(**(code **)(*piVar1 + 0x78))(); piVar1 != (int *)0x0;
          piVar1 = (int *)piVar1[0x15]) {
        (**(code **)(*(int *)piVar1[0x13] + 0x14))();
        iVar2 = FUN_00601cf4();
        if (iVar2 == 0) break;
      }
    }
    piVar3 = piVar3 + 1;
  } while( true );
}


