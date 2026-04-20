/*
 * Program: Battlefield 1942
 * Function: _DirectSoundCreate
 * Entry: 000126d8
 * Naming: semantic
 */


undefined8 _DirectSoundCreate(undefined8 param_1,undefined4 *param_2)

{
  IDirectSound_Mac *this;
  
  this = operator_new(0x10);
  if (this != (IDirectSound_Mac *)0x0) {
    IDirectSound_Mac::IDirectSound_Mac(this);
  }
  (**(code **)(*(int *)this + 4))(this);
  *param_2 = this;
  return 0;
}


