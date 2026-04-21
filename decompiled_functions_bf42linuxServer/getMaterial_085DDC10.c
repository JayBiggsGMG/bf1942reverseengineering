// Original: getMaterial
// Cleaned: getMaterial
// Address: 0x085DDC10


/* dice::bf::ai::AIObjectPhysical::getMaterial() const */

undefined4 __thiscall dice::bf::ai::AIObjectPhysical::getMaterial(AIObjectPhysical *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  return *(undefined4 *)(iVar1 + 0xe8);
}

