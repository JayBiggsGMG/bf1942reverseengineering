// Original: setCurrentCamera
// Cleaned: setCurrentCamera
// Address: 0x0831F770


/* dice::ref2::world::PlayerControlObject::setCurrentCamera(int) */

void __thiscall
dice::ref2::world::PlayerControlObject::setCurrentCamera(PlayerControlObject *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint in_stack_ffffffcc;
  uint uVar4;
  
  *(int *)(this + 0x130) = param_1;
  uVar4 = in_stack_ffffffcc & 0xffff0000;
  iVar2 = std::
          __distance<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
                    (**(undefined4 **)(this + 300),*(undefined4 **)(this + 300),uVar4);
  if (iVar2 != 0) {
    iVar2 = std::
            __distance<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
                      (**(undefined4 **)(this + 300),*(undefined4 **)(this + 300),uVar4 & 0xffff0000
                      );
    if (iVar2 == 1) {
      (**(code **)(**(int **)(this + 0x124) + 0x60))
                (*(undefined4 *)(this + 0x124),*(undefined4 *)(**(int **)(this + 300) + 8));
    }
    iVar2 = 0;
    piVar3 = (int *)**(int **)(this + 300);
    piVar1 = *(int **)(this + 300);
    if (piVar3 != piVar1) {
      do {
        if (iVar2 == *(int *)(this + 0x130)) {
          (**(code **)(**(int **)(this + 0x124) + 0x60))
                    (*(undefined4 *)(this + 0x124),piVar3[2],piVar3,piVar3,piVar1);
          return;
        }
        iVar2 = iVar2 + 1;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != piVar1);
    }
  }
  return;
}

