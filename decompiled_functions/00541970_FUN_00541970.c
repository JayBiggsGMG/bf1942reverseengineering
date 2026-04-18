// Function: FUN_00541970
// Address: 00541970


void __fastcall FUN_00541970(int *param_1)

{
  int *piVar1;
  
  if ((*(char *)(DAT_00971eac + 0x3ee) == '\0') && (*(int **)(param_1[0x13] + 0x25c) != (int *)0x0))
  {
    piVar1 = (int *)(**(code **)(**(int **)(param_1[0x13] + 0x25c) + 0x2c))();
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8);
    }
    param_1[0x4b] = piVar1[0x12];
    (**(code **)(*param_1 + 0x7c))(piVar1);
    (**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 0x98))(0,0);
  }
  return;
}


