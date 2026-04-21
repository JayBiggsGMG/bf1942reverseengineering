/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::removeFromGrid
 * Entry: 0065dcd0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::removeFromGrid() */

void __thiscall dice::bf::ai::AIObjectPrimaryShared::removeFromGrid(AIObjectPrimaryShared *this)

{
  longlong lVar1;
  int *piVar2;
  
  if ((*(int *)(this + 0x2c) != -1) && (this[0xc] != (AIObjectPrimaryShared)0x0)) {
    lVar1 = (**(code **)(*(int *)this + 0xc0))();
    piVar2 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                              (IAIEnvironment::instance,*(undefined4 *)(this + 8),
                               (ulonglong)(lVar1 << 0x20) >> 0x23 & 1);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(this + 0x2c));
    this[0xc] = (AIObjectPrimaryShared)0x0;
  }
  return;
}


