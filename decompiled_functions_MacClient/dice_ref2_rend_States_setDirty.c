/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setDirty
 * Entry: 0083536c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setDirty(unsigned int) */

void dice::ref2::rend::States::setDirty(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = m_topStack;
  if (*(char *)(m_topStack + param_1) == '\0') {
    iVar1 = *(int *)(m_topStack + 0x280);
    *(uint *)(m_topStack + iVar1 * 4 + 0x80) = param_1;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(m_topStack + param_1) = 1;
  }
  return;
}


