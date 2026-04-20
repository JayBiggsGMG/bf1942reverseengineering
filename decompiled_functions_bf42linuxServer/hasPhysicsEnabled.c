// Original: hasPhysicsEnabled
// Cleaned: hasPhysicsEnabled
// Address: 0x085DD4E0


/* dice::bf::ai::AIObjectPhysical::hasPhysicsEnabled() */

byte __thiscall dice::bf::ai::AIObjectPhysical::hasPhysicsEnabled(AIObjectPhysical *this)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = *(int **)(iVar3 + 0x60);
  if (piVar1 == (int *)0x0) {
    bVar2 = 0;
  }
  else {
    bVar2 = (**(code **)(*piVar1 + 0xcc))(piVar1);
    bVar2 = bVar2 ^ 1;
  }
  return bVar2;
}

