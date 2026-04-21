/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::pop
 * Entry: 00262104
 * Naming: semantic
 */


/* dice::ref2::rend::States::pop() */

void dice::ref2::rend::States::pop(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = m_numRestoreStates;
  iVar2 = (int)m_topStack;
  for (uVar3 = 0; uVar3 < *(uint *)((int)m_topStack + 0x280); uVar3 = uVar3 + 1) {
    if ((&m_restoreStates)[*(int *)(iVar2 + 0x80)] == '\0') {
      (&m_restoreStates)[*(int *)(iVar2 + 0x80)] = 1;
      m_numRestoreStates = uVar1 + 1;
      (&m_restoreStatesList)[uVar1] = *(undefined4 *)(iVar2 + 0x80);
      uVar1 = m_numRestoreStates;
      if (0x7f < m_numRestoreStates) {
        m_numRestoreStates = 0x7f;
        uVar1 = 0x7f;
      }
    }
    iVar2 = iVar2 + 4;
  }
  iVar2 = m_stackDepth + -2;
  m_stackDepth = m_stackDepth + -1;
  m_topStack = &m_stack + iVar2 * 0x930;
  return;
}


