/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::update
 * Entry: 00660b70
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::update() */

void __thiscall dice::bf::ai::AIObjectShared::update(AIObjectShared *this)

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


