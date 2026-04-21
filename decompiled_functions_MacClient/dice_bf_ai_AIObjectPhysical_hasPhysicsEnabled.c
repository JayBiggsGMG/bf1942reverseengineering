/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::hasPhysicsEnabled
 * Entry: 0065c158
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::hasPhysicsEnabled() */

ulonglong __thiscall dice::bf::ai::AIObjectPhysical::hasPhysicsEnabled(AIObjectPhysical *this)

{
  int iVar2;
  uint uVar3;
  ulonglong uVar1;
  
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x10))();
  if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(iVar2 + 0x60) + 0xcc))();
    uVar1 = (ulonglong)(LZCOUNT(uVar3 & 0xff) << 0x20) >> 0x25;
  }
  return uVar1;
}


