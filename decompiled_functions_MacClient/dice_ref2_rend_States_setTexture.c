/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTexture
 * Entry: 00263f98
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTexture(unsigned int, dice::ref2::rend::ITexture*) */

void dice::ref2::rend::States::setTexture(uint param_1,ITexture *param_2)

{
  int iVar1;
  int iVar2;
  
  (&DAT_009ba9fd)[param_1] = 0;
  setTextureIM(param_1,param_2);
  iVar2 = m_topStack;
  if (*(char *)(m_topStack + param_1 + 0x45) == '\0') {
    iVar1 = *(int *)(m_topStack + 0x280);
    *(uint *)(m_topStack + iVar1 * 4 + 0x80) = param_1 + 0x45;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(m_topStack + param_1 + 0x45) = 1;
  }
  *(ITexture **)(m_topStack + param_1 * 4 + 0x704) = param_2;
  return;
}


