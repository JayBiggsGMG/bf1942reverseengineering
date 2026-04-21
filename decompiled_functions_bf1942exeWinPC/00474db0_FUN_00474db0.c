// Function: FUN_00474db0
// Address: 00474db0


float10 __thiscall FUN_00474db0(int param_1,double param_2)

{
  int iVar1;
  double dVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0047a510();
    if (iVar1 != 0) {
      iVar1 = FUN_0047a510();
      if (iVar1 != 0) {
        dVar2 = atof(*(char **)(iVar1 + 4));
        return (float10)dVar2;
      }
    }
  }
  return (float10)param_2;
}


