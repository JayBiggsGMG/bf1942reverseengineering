/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::removeFromGrid
 * Entry: 0065d354
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::removeFromGrid() */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::removeFromGrid(AIObjectPrimaryReal *this)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  
  if ((*(int *)(this + *(int *)(this + 8) * 4 + 0x2c) != -1) &&
     (this[0xc] != (AIObjectPrimaryReal)0x0)) {
    lVar2 = (**(code **)(*(int *)this + 0xc0))();
    iVar1 = *(int *)(this + 8);
    piVar3 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                              (IAIEnvironment::instance,iVar1,(ulonglong)(lVar2 << 0x20) >> 0x23 & 1
                              );
    (**(code **)(*piVar3 + 4))(piVar3,*(undefined4 *)(this + iVar1 * 4 + 0x2c));
    this[0xc] = (AIObjectPrimaryReal)0x0;
  }
  return;
}


