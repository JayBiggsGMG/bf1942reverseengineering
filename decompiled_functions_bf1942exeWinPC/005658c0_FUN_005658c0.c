// Function: FUN_005658c0
// Address: 005658c0


void __thiscall FUN_005658c0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  
  if (param_2 == 2) {
    if (param_3 != (int *)0x0) {
      cVar1 = (**(code **)(*param_3 + 0x50))();
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_3 + 0x58))();
        if (cVar1 == '\0') {
          FUN_00565540(1);
        }
      }
    }
    FUN_00564260();
  }
  else if (param_2 == 3) {
    *(undefined1 *)(param_1 + 500) = 0;
    FUN_00565010();
    FUN_00563dd0(3,param_3);
    return;
  }
  FUN_00563dd0(param_2,param_3);
  return;
}


