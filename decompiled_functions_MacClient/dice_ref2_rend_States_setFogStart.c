/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogStart
 * Entry: 00263da0
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogStart(float) */

void dice::ref2::rend::States::setFogStart(float param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_1;
  DAT_009ba9e0 = 0;
  setFogStartIM(param_1);
  iVar2 = m_topStack;
  if (*(char *)(m_topStack + 0x28) == '\0') {
    iVar1 = *(int *)(m_topStack + 0x280);
    *(undefined4 *)(m_topStack + iVar1 * 4 + 0x80) = 0x28;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(m_topStack + 0x28) = 1;
  }
  *(float *)(m_topStack + 0x6d4) = (float)dVar3;
  return;
}


