/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::disablePhysics
 * Entry: 0065c02c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::disablePhysics(int) */

undefined8 __thiscall
dice::bf::ai::AIObjectPhysical::disablePhysics(AIObjectPhysical *this,int param_1)

{
  int *piVar1;
  int iVar3;
  undefined8 uVar2;
  
  iVar3 = (**(code **)(**(int **)(this + 4) + 0x28))();
  if (param_1 == iVar3) {
    iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))();
    piVar1 = *(int **)(iVar3 + 0x60);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      (**(code **)(*piVar1 + 0xd8))(piVar1,0xffffffffffffffff);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


