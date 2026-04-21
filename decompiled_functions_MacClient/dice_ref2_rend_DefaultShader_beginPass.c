/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DefaultShader::beginPass
 * Entry: 0022fe48
 * Naming: semantic
 */


/* dice::ref2::rend::DefaultShader::beginPass(unsigned int) */

void dice::ref2::rend::DefaultShader::beginPass(uint param_1)

{
  int iVar1;
  int iVar2;
  
  States::push();
  States::setPixelShader((IPixelShader *)0x0);
  DAT_009ba9ce = 0;
  DAT_009b1fc8 = 1;
  (**(code **)(*States::m_device + 200))(States::m_device,0x16,1);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x16) == '\0') {
    iVar1 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x16;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(States::m_topStack + 0x16) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x920) = 1;
  States::setTexture(0,*(ITexture **)(param_1 + 8));
  DAT_009b1dcc = 2;
  DAT_009baa01 = 0;
  DAT_009b1ddc = 2;
  DAT_009b1dec = 2;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,1,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,2,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,3,2);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x49) == '\0') {
    iVar1 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x49;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(States::m_topStack + 0x49) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x724) = 2;
  *(undefined4 *)(States::m_topStack + 0x734) = 2;
  *(undefined4 *)(States::m_topStack + 0x744) = 2;
  return;
}


