// Original: getActiveCamera
// Cleaned: getActiveCamera
// Address: 0x0831F840


/* dice::ref2::world::PlayerControlObject::getActiveCamera() */

int __thiscall dice::ref2::world::PlayerControlObject::getActiveCamera(PlayerControlObject *this)

{
  int iVar1;
  int iVar2;
  int *local_1c;
  
  iVar1 = std::
          __distance<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
                    (**(undefined4 **)(this + 300),*(undefined4 **)(this + 300),0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = std::
            __distance<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
                      (**(undefined4 **)(this + 300),*(undefined4 **)(this + 300),0);
    if (iVar2 == 1) {
      local_1c = (int *)**(undefined4 **)(this + 300);
LAB_0831f8cb:
      iVar2 = local_1c[2];
    }
    else {
      iVar2 = 0;
      local_1c = (int *)**(int **)(this + 300);
      if (local_1c != *(int **)(this + 300)) {
        do {
          if (iVar2 == *(int *)(this + 0x130)) goto LAB_0831f8cb;
          iVar2 = iVar2 + 1;
          local_1c = (int *)*local_1c;
        } while (local_1c != *(int **)(this + 300));
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

