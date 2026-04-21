/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogEnable
 * Entry: 00263ca8
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogEnable(__bool8) */

void dice::ref2::rend::States::setFogEnable(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  
  DAT_009ba9dd = 0;
  setFogEnableIM(param_1);
  iVar2 = m_topStack;
  if (*(char *)(m_topStack + 0x25) == '\0') {
    iVar1 = *(int *)(m_topStack + 0x280);
    *(undefined4 *)(m_topStack + iVar1 * 4 + 0x80) = 0x25;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(m_topStack + 0x25) = 1;
  }
  *(undefined1 *)(m_topStack + 0x6c4) = param_1;
  return;
}


