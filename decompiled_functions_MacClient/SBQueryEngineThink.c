/*
 * Program: Battlefield 1942
 * Function: _SBQueryEngineThink
 * Entry: 0026fa04
 * Naming: semantic
 */


void _SBQueryEngineThink(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0026f7c4();
    FUN_0026f8dc(param_1);
    if (0 < *(int *)(param_1 + 0x1c)) {
      FUN_0026f974(param_1);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      (**(code **)(param_1 + 0x40))(param_1,2,0,*(undefined4 *)(param_1 + 0x44));
    }
  }
  return;
}


