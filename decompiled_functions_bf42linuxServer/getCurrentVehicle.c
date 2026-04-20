// Original: getCurrentVehicle
// Cleaned: getCurrentVehicle
// Address: 0x085E4080


/* dice::bf::ai::AIPlayer::getCurrentVehicle() */

void __thiscall dice::bf::ai::AIPlayer::getCurrentVehicle(AIPlayer *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)this + 0x3c))(*(int **)this);
  (**(code **)(*piVar1 + 0x28))(piVar1,IID_IAIObject,IID_IAIObject);
  return;
}

