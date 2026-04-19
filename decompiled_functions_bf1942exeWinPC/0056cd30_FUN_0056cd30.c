// Function: FUN_0056cd30
// Address: 0056cd30


void __thiscall FUN_0056cd30(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = param_2;
  cVar1 = FUN_00503490(param_2[6],&param_2);
  if (cVar1 == '\0') {
    return;
  }
  do {
    if (*piVar2 == 0) {
      if ((*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) &&
         (cVar1 = (**(code **)**(undefined4 **)(param_1 + 0xc))(piVar2[7]), cVar1 == '\0')) {
        return;
      }
      if ((char)param_2 == '\0') {
        FUN_00748870(piVar2 + 7);
        return;
      }
      FUN_00748870(piVar2 + 7);
      return;
    }
    if ((char)param_2 != '\0') {
      FUN_0056cbb0(piVar2);
      return;
    }
    FUN_0056cd30(*piVar2);
    piVar2 = (int *)piVar2[1];
    cVar1 = FUN_00503490(piVar2[6],&param_2);
  } while (cVar1 != '\0');
  return;
}


