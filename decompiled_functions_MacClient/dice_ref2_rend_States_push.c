/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::push
 * Entry: 00262094
 * Naming: semantic
 */


/* dice::ref2::rend::States::push() */

void * dice::ref2::rend::States::push(void)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = m_stackDepth * 0x930;
  m_stackDepth = m_stackDepth + 1;
  m_topStack = &m_stack + iVar1;
  pvVar2 = _memset(m_topStack,0,0x80);
  *(undefined4 *)(m_topStack + 0x280) = 0;
  return pvVar2;
}


