// Original: ~AIObjectPhysical
// Cleaned: AIObjectPhysical
// Address: 0x085DD1F0


/* dice::bf::ai::AIObjectPhysical::~AIObjectPhysical() */

void __thiscall dice::bf::ai::AIObjectPhysical::~AIObjectPhysical(AIObjectPhysical *this)

{
  char cVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__AIObjectPhysical_0870e868;
  cVar1 = hasPhysicsEnabled(this);
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(**(int **)(this + 4) + 0x28))(*(int **)(this + 4));
    enablePhysics(this,iVar2);
  }
  *(undefined ***)this = &PTR__AIObjectPlugIn_0870e688;
  return;
}

