// Function: FUN_005fdf80
// Address: 005fdf80


void FUN_005fdf80(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar2 = param_1 + 0xf;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      piVar1 = piVar2 + 1;
      piVar2 = piVar2 + 0x10;
    } while (piVar1 != param_2);
  }
  return;
}


