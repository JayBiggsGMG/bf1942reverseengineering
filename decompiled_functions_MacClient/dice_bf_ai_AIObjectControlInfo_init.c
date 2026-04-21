/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::init
 * Entry: 006585c4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::init() */

void __thiscall dice::bf::ai::AIObjectControlInfo::init(AIObjectControlInfo *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),*(undefined4 *)(this + 4));
  return;
}


