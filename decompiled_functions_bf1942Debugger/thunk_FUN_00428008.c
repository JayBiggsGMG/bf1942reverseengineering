/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00428008
 * Entry: 00407716
 * Naming: address-based
 */


void thunk_FUN_00428008(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  
  (**(code **)(*DAT_00c285dc + 0x20))();
  piVar2 = (int *)thunk_FUN_004204e0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x38))();
    if (iVar3 != 0) {
      piVar4 = (int *)thunk_FUN_004202ba();
      if (piVar4 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar4 + 0x68))();
        if (cVar1 == '\x01') {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
          if (piVar2 != (int *)0x0) {
            iVar3 = (**(code **)(*piVar2 + 0x14))();
            if ((iVar3 == 0x11) && (param_1 == in_ECX[2])) {
              (**(code **)(*in_ECX + 0x9c))(0xffffffff);
            }
          }
        }
      }
    }
  }
  return;
}


