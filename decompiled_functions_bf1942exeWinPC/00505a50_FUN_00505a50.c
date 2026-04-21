// Function: FUN_00505a50
// Address: 00505a50


void __fastcall FUN_00505a50(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_3;
  while( true ) {
    piVar1 = (int *)param_1[0x15];
    if (piVar1 != (int *)0x0) {
      if ((piVar1[1] & param_2) == param_2) {
        param_3 = piVar1;
        FUN_0048c140(&param_3);
      }
      FUN_00505a50(piVar2);
    }
    param_1 = (int *)(**(code **)(*param_1 + 0x78))();
    if (param_1 == (int *)0x0) break;
    if ((param_1[1] & param_2) == param_2) {
      param_3 = param_1;
      FUN_0048c140(&param_3);
    }
  }
  return;
}


