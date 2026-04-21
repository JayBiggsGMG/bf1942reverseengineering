// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x0831F8E0


/* dice::ref2::world::PlayerControlObject::immediateDestroy() */

void __thiscall dice::ref2::world::PlayerControlObject::immediateDestroy(PlayerControlObject *this)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  if ((*(int *)(this + 0x120) == 0) && (piVar4 = *(int **)(this + 0x50), piVar4 != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,0,0);
    uVar3 = extraout_ECX;
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,uVar3,uVar3);
      if (piVar4 != (int *)0x0) goto LAB_0831f94a;
      piVar1 = (int *)piVar2[0x14];
      piVar4 = (int *)0x0;
      uVar3 = extraout_ECX_00;
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
        uVar3 = extraout_ECX_01;
      }
    }
    piVar4 = (int *)0x0;
LAB_0831f94a:
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x24))(piVar4,0,piVar4,piVar4);
    }
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy();
  return;
}

