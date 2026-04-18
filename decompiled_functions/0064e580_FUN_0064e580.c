// Function: FUN_0064e580
// Address: 0064e580


void __thiscall FUN_0064e580(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x74) = *param_2;
  *(undefined4 *)(param_1 + 0x78) = param_2[1];
  if (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x18);
  }
  if (piVar1 != *(int **)(param_1 + 0x18)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x48))(param_2);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x18));
  }
  return;
}


