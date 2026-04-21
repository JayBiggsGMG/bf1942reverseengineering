/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::getCameraTransformation
 * Entry: 006588f4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::getCameraTransformation() const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraTransformation(AIObjectControlInfo *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))();
  if (piVar1 == (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 0x20))();
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    (**(code **)(*piVar1 + 0x38))();
  }
  return;
}


