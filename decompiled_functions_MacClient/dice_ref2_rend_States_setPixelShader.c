/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPixelShader
 * Entry: 002642c4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPixelShader(dice::ref2::rend::IPixelShader*) */

void dice::ref2::rend::States::setPixelShader(IPixelShader *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = m_topStack;
  DAT_009ba9b9 = 0;
  if (*(char *)(m_topStack + 1) == '\0') {
    iVar1 = *(int *)(m_topStack + 0x280);
    *(undefined4 *)(m_topStack + iVar1 * 4 + 0x80) = 1;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(m_topStack + 1) = 1;
  }
  *(IPixelShader **)(m_topStack + 0x918) = param_1;
  setPixelShaderIM(param_1);
  return;
}


