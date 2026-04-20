// Original: enter
// Cleaned: enter
// Address: 0x081B50A0


/* dice::ref2::world::EntryPoint::enter(dice::ref2::world::IPlayer*, int&) */

undefined4 dice::ref2::world::EntryPoint::enter(IPlayer *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x10c);
  if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 0x14))(piVar1), cVar2 != '\0')) {
    return 0;
  }
  return 1;
}

