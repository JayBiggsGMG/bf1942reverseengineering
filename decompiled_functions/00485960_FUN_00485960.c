// Function: FUN_00485960
// Address: 00485960


void __thiscall FUN_00485960(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  iVar1 = param_2;
  param_2 = *(undefined4 *)(param_2 + 0x124);
  local_4 = param_1;
  FUN_00485710(&local_4,&param_2);
  iVar2 = local_4;
  if (local_4 != *(int *)(param_1 + 0x4c)) {
    piVar3 = (int *)0x0;
    if (*(undefined4 **)(local_4 + 0x14) != (undefined4 *)0x0) {
      piVar3 = (int *)**(undefined4 **)(local_4 + 0x14);
    }
    if (piVar3 != *(int **)(local_4 + 0x14)) {
      while (*(int *)(piVar3[2] + 0x48) != *(int *)(iVar1 + 0x48)) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == *(int **)(local_4 + 0x14)) {
          return;
        }
      }
      if (piVar3 != *(int **)(local_4 + 0x14)) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        FUN_0045bb60(piVar3);
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
      }
    }
  }
  return;
}


