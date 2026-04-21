// Original: enablePhysics
// Cleaned: enablePhysics
// Address: 0x085DD480


/* dice::bf::ai::AIObjectPhysical::enablePhysics(int) */

undefined4 __thiscall
dice::bf::ai::AIObjectPhysical::enablePhysics(AIObjectPhysical *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x28))(*(int **)(this + 4));
  uVar3 = 0;
  if (param_1 == iVar2) {
    iVar2 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
    piVar1 = *(int **)(iVar2 + 0x60);
    if (piVar1 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      (**(code **)(*piVar1 + 0xd4))(piVar1);
      uVar3 = 1;
    }
  }
  return uVar3;
}

