// Function: FUN_00595600
// Address: 00595600


void __thiscall FUN_00595600(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = param_4;
  if ((param_3 == (int *)**(int **)(param_1 + 4)) && (param_4 == *(int **)(param_1 + 4))) {
    FUN_00595960();
    *param_2 = **(undefined4 **)(param_1 + 4);
    return;
  }
  while (param_3 != piVar1) {
    FUN_0071d850();
    FUN_00595660(&param_4,param_3);
  }
  *param_2 = param_3;
  return;
}


