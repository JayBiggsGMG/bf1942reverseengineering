// Function: FUN_0056cde0
// Address: 0056cde0


void FUN_0056cde0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = param_1;
  cVar1 = FUN_00503490(param_1[6],&param_1);
  if (cVar1 != '\0') {
    while( true ) {
      if (*piVar2 == 0) {
        if ((char)param_1 != '\0') {
          FUN_00748870(piVar2 + 7);
          return;
        }
        FUN_00748870(piVar2 + 7);
        return;
      }
      if ((char)param_1 != '\0') break;
      FUN_0056cde0(*piVar2);
      piVar2 = (int *)piVar2[1];
      cVar1 = FUN_00503490(piVar2[6],&param_1);
      if (cVar1 == '\0') {
        return;
      }
    }
    FUN_0056cb70(piVar2);
  }
  return;
}


