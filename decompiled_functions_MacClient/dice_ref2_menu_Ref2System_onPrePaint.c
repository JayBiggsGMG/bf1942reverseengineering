/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::onPrePaint
 * Entry: 0033fb30
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::onPrePaint() */

void __thiscall dice::ref2::menu::Ref2System::onPrePaint(Ref2System *this)

{
  int iVar1;
  int iVar2;
  
  rend::States::push();
  DAT_009ba9ce = 0;
  DAT_009b1fc8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x16) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x16;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x16) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x920) = 1;
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 7) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 7;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x350) = 1;
  DAT_009ba9c3 = 0;
  DAT_009b1a18 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xb;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
  DAT_009ba9c4 = 0;
  DAT_009b1a10 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0xc) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xc;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0xc) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x368) = 0;
  DAT_009baa19 = 0;
  DAT_009b1e2c = 3;
  DAT_009b1e30 = 3;
  DAT_009b1e34 = 3;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xd,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xe,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x19,3);
  iVar2 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x61) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x61;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x61) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x784) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x788) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
  updateViewMatrix(this);
  updateProjectionMatrix(this);
  updateWorldMatrix();
  rend::States::beginIM();
  resetBatchedQuadStates();
  return;
}


