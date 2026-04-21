// Original: ~AITemplate
// Cleaned: AITemplate
// Address: 0x085E4510


/* dice::bf::ai::AITemplate::~AITemplate() */

void __thiscall dice::bf::ai::AITemplate::~AITemplate(AITemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    while( true ) {
      piVar1 = *(int **)(iVar2 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar3 = iVar3 + 1;
      if (5 < iVar3) break;
      iVar2 = *(int *)this;
    }
  }
  iVar3 = *(int *)(this + 0x1c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

