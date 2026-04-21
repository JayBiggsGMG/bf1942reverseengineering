// Original: removeFromGrid
// Cleaned: removeFromGrid
// Address: 0x085DE690


/* dice::bf::ai::AIObjectPrimaryReal::removeFromGrid() */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::removeFromGrid(AIObjectPrimaryReal *this)

{
  uint uVar1;
  int *piVar2;
  
  if ((*(int *)(this + *(int *)(this + 8) * 4 + 0x2c) != -1) &&
     (this[0xc] != (AIObjectPrimaryReal)0x0)) {
    uVar1 = (**(code **)(*(int *)this + 0xc0))(this);
    piVar2 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                              (IAIEnvironment::instance,*(undefined4 *)(this + 8),uVar1 >> 3 & 1);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(this + *(int *)(this + 8) * 4 + 0x2c));
    this[0xc] = (AIObjectPrimaryReal)0x0;
  }
  return;
}

