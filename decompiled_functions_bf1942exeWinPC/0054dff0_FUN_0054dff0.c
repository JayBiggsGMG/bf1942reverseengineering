// Function: FUN_0054dff0
// Address: 0054dff0


undefined4 __thiscall FUN_0054dff0(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (((piVar1 != param_2) && (piVar1 != (int *)0x0)) &&
       (piVar2 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x28))(1,0);
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc58);
      if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x2c))(), iVar3 == param_3)) {
        return 1;
      }
    }
    piVar1 = (int *)piVar1[0x15];
  } while( true );
}


