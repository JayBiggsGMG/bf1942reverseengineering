// Original: getActiveObject
// Cleaned: getActiveObject
// Address: 0x0835DAE0


/* dice::ref2::console::Wrapper::getActiveObject() const */

undefined4 __thiscall dice::ref2::console::Wrapper::getActiveObject(Wrapper *this)

{
  byte bVar1;
  int *piVar2;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  bVar1 = (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  if ((bVar1 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    pcVar4 = *(char **)(*(int *)(this + 4) + 8);
    uVar5 = extraout_EDX;
    uVar6 = extraout_EDX;
    piVar2 = (int *)Manager::getObjectProperty(manager,pcVar4);
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      bVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,pcVar4,uVar5,uVar6);
      uVar3 = 0;
      if ((bVar1 & 1) == 0) {
        uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0,0,0);
      }
    }
  }
  return uVar3;
}

