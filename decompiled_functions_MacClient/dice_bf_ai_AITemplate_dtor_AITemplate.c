/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplate::~AITemplate
 * Entry: 00662c68
 * Naming: semantic
 */


/* dice::bf::ai::AITemplate::~AITemplate() */

void __thiscall dice::bf::ai::AITemplate::~AITemplate(AITemplate *this)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)this != 0) {
    iVar1 = 0;
    iVar2 = 0;
    do {
      if (*(int **)(*(int *)this + iVar2) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)this + iVar2) + 4))();
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar1 < 6);
  }
  std::string::~string((string *)(this + 0x1c));
  return;
}


