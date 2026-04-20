/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a56af
 * Entry: 00402329
 * Naming: address-based
 */


void thunk_FUN_004a56af(undefined4 param_1,char param_2)

{
  int *piVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = (int *)(**(code **)(*DAT_00c54448 + 8))(0xadcbf4fc);
  if (piVar1 != (int *)0x0) {
    if ((DAT_00c54448 != (int *)0x0) && (DAT_00c20e10 == '\0')) {
      uStack_10 = *(undefined4 *)(DAT_00c56f84 + 0x3c);
      uStack_c = *(undefined4 *)(DAT_00c56f84 + 0x40);
      uStack_8 = *(undefined4 *)(DAT_00c56f84 + 0x44);
      thunk_FUN_0042be2c();
      (**(code **)(*DAT_00c54448 + 0x6c))(&uStack_10);
      DAT_00c20e10 = '\x01';
    }
    if (param_2 == '\0') {
      (**(code **)(*piVar1 + 0xc))(param_1,0);
    }
    else {
      piVar1 = (int *)(**(code **)(*DAT_00c54448 + 8))(0x5fc276fe);
      (**(code **)(*piVar1 + 0x80))(param_1,0);
    }
  }
  return;
}


