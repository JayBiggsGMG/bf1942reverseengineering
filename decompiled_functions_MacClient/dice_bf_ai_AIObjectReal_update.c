/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::update
 * Entry: 0065e034
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::update() */

void __thiscall dice::bf::ai::AIObjectReal::update(AIObjectReal *this)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int **)(this + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x14) + 0x14))();
    }
    iVar1 = iVar1 + 1;
    this = this + 4;
  } while (iVar1 < 6);
  return;
}


