/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShader::beginPass
 * Entry: 00875c78
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShader::beginPass(unsigned int) */

void dice::ref2::geom::PatchShader::beginPass(uint param_1)

{
  int iVar1;
  int iVar2;
  
  rend::States::push();
  DAT_009ba9bc = 0;
  DAT_009b19fc = 9;
  DAT_009b1a00 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,9);
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,1);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 4) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 4;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 4) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x354) = 9;
  *(undefined4 *)(rend::States::m_topStack + 0x358) = 1;
  DAT_009baa05 = 0;
  DAT_009b1dfc = 2;
  DAT_009b1e0c = 0x12;
  DAT_009b1e1c = 2;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,2);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,0x12);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,2);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x4d;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x754) = 2;
  *(undefined4 *)(rend::States::m_topStack + 0x764) = 0x12;
  *(undefined4 *)(rend::States::m_topStack + 0x774) = 2;
  DAT_009ba9c0 = 0;
  DAT_009b19ec = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,0);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 8) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 8;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 8) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x344) = 0;
  return;
}


