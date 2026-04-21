/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogEnd
 * Entry: 00263e9c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogEnd(float) */

void dice::ref2::rend::States::setFogEnd(float param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_1;
  DAT_009ba9e1 = 0;
  setFogEndIM(param_1);
  iVar2 = m_topStack;
  if (*(char *)(m_topStack + 0x29) == '\0') {
    iVar1 = *(int *)(m_topStack + 0x280);
    *(undefined4 *)(m_topStack + iVar1 * 4 + 0x80) = 0x29;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(m_topStack + 0x29) = 1;
  }
  *(float *)(m_topStack + 0x6d8) = (float)dVar3;
  return;
}


