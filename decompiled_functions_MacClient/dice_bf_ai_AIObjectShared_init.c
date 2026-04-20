/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::init
 * Entry: 00660ae8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::init() */

void __thiscall dice::bf::ai::AIObjectShared::init(AIObjectShared *this)

{
  int iVar1;
  AIObjectShared *pAVar2;
  
  AIObject::init();
  iVar1 = 0;
  pAVar2 = this;
  do {
    if (*(int **)(pAVar2 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(pAVar2 + 0x14) + 0x10))();
    }
    iVar1 = iVar1 + 1;
    pAVar2 = pAVar2 + 4;
  } while (iVar1 < 6);
  (**(code **)(*(int *)this + 0x50))(this,0);
  return;
}


