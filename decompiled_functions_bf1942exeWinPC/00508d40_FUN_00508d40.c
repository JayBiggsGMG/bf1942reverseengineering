// Function: FUN_00508d40
// Address: 00508d40


undefined1 __fastcall FUN_00508d40(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  
  if (DAT_009a9460 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x14))(param_2);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
      if (piVar2 != (int *)0x0) {
        uVar1 = (**(code **)(*param_1 + 0x20))(DAT_00903490,piVar2);
        (**(code **)(*piVar2 + 4))();
        return uVar1;
      }
    }
  }
  return 0;
}


