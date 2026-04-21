/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::getCurrentVehicle
 * Entry: 006706d8
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::getCurrentVehicle() */

void __thiscall dice::bf::ai::AIPlayer::getCurrentVehicle(AIPlayer *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)this + 0x3c))();
  (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_00986f71,&DAT_00986f71);
  return;
}


