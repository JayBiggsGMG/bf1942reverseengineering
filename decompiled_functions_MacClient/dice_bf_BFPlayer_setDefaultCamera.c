/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setDefaultCamera
 * Entry: 0054ab68
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setDefaultCamera(dice::ref2::world::IPlayerObject*) */

void __thiscall dice::bf::BFPlayer::setDefaultCamera(BFPlayer *this,IPlayerObject *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (IPlayerObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
    if (piVar1 != (int *)0x0) goto LAB_0054ac2c;
    piVar2 = (int *)piVar2[0x14];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  piVar1 = (int *)0x0;
LAB_0054ac2c:
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,this,0);
  }
  *(IPlayerObject **)(this + 0x84) = param_1;
  return;
}


