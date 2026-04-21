/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::enablePhysics
 * Entry: 0065c0c4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::enablePhysics(int) */

undefined8 __thiscall
dice::bf::ai::AIObjectPhysical::enablePhysics(AIObjectPhysical *this,int param_1)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x28))();
  if (param_1 == iVar2) {
    iVar2 = (**(code **)(**(int **)(this + 4) + 0x10))();
    if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      (**(code **)(**(int **)(iVar2 + 0x60) + 0xd4))();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


