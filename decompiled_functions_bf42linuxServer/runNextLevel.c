// Original: runNextLevel
// Cleaned: runNextLevel
// Address: 0x080C60E0


/* dice::bf::Setup::runNextLevel() */

void dice::bf::Setup::runNextLevel(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x290))(piVar1);
  }
  return;
}

