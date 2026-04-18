// Function: FUN_007501c0
// Address: 007501c0


void __thiscall FUN_007501c0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  
  do {
    if (param_2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)param_2[0x16];
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x68))();
      if (cVar2 != '\0') {
        return;
      }
      (**(code **)(*piVar1 + 0x8c))(param_1);
      (**(code **)(*param_1 + 0x70))(piVar1);
    }
    FUN_007501c0(param_2[0x15]);
    param_2 = (int *)(**(code **)(*param_2 + 0x78))();
  } while( true );
}


