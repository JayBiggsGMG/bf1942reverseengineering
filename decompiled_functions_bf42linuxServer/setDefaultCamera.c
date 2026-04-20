// Original: setDefaultCamera
// Cleaned: setDefaultCamera
// Address: 0x0805C8F0


/* dice::bf::BFPlayer::setDefaultCamera(dice::ref2::world::IPlayerObject*) */

void __thiscall dice::bf::BFPlayer::setDefaultCamera(BFPlayer *this,IPlayerObject *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  piVar3 = (int *)0x0;
  if (param_1 != (IPlayerObject *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))
                              (param_1,ref2::world::IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar2 = piVar3, piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))
                              (piVar2,ref2::world::IID_IPlayerControlObject,in_ECX,in_ECX);
    if (piVar3 != (int *)0x0) goto LAB_0805c959;
    piVar1 = (int *)piVar2[0x14];
    piVar3 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar2,piVar2);
      in_ECX = extraout_ECX_01;
    }
  }
  piVar3 = (int *)0x0;
LAB_0805c959:
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x20))(piVar3,this,0,piVar2);
  }
  *(IPlayerObject **)(this + 0x74) = param_1;
  return;
}

