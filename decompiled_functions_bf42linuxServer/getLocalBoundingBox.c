// Original: getLocalBoundingBox
// Cleaned: getLocalBoundingBox
// Address: 0x085DD890


/* dice::bf::ai::AIObjectPhysical::getLocalBoundingBox() const */

void __thiscall dice::bf::ai::AIObjectPhysical::getLocalBoundingBox(AIObjectPhysical *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = IAIEnvironment::instance;
  iVar1 = *IAIEnvironment::instance;
  uVar2 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar3 = (int *)(**(code **)(iVar1 + 0xf0))(piVar3,uVar2);
  (**(code **)(*piVar3 + 0x1c))(piVar3);
  return;
}

