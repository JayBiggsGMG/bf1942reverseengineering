// Function: FUN_007fe750
// Address: 007fe750


void __fastcall FUN_007fe750(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x48))(piVar1);
    piVar1 = (int *)&DAT_00947d6c;
    (**(code **)**(undefined4 **)(param_1 + 0xc))
              (*(undefined4 **)(param_1 + 0xc),&DAT_00947d6c,&stack0xfffffff8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(int **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


