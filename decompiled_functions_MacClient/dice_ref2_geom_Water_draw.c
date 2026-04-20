/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::draw
 * Entry: 002cd6b0
 * Naming: semantic
 */


/* dice::ref2::geom::Water::draw(dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::Water::draw(IRenderContext *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    buildWaterVertexBuffers();
    (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(param_1 + 0x10),0);
    (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(param_1 + 0x14),0);
    rend::States::push();
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x18;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 900) = 0;
    DAT_009baa01 = 0;
    DAT_009b1dcc = 2;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,1);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x49;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 1;
    rend::States::setTexture(0,*(ITexture **)(param_1 + 0x1c));
    DAT_009baa02 = 0;
    DAT_009b1dd0 = 5;
    DAT_009b1de0 = 2;
    DAT_009b1df0 = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,5);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,1);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x4a;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x728) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
    rend::States::setTexture(1,*(ITexture **)(param_1 + 0x20));
    (**(code **)(*rend::renderer + 0x88))(rend::renderer,4,0,*(int *)(param_1 + 0x48) << 3);
    rend::States::pop();
    (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(param_1 + 0xc),0);
    (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(param_1 + 0x14),0);
    rend::States::push();
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x18;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 900) = 0;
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
    DAT_009ba9bc = 0;
    DAT_009b19fc = 3;
    DAT_009b1a00 = 4;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,3);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,4);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 4) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 4;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x354) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x358) = 4;
    rend::States::setTexture(0,*(ITexture **)(param_1 + 0x24));
    DAT_009b1dcc = 2;
    DAT_009baa01 = 0;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,1);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x49;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 1;
    DAT_009baa15 = 0;
    DAT_009b1e9c = 2;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x18,2);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x5d) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5d;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x5d) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x7f4) = 2;
    rend::States::setTexture(1,*(ITexture **)(param_1 + 0x28));
    DAT_009b1e38 = 3;
    DAT_009baa1a = 0;
    DAT_009b1e3c = 3;
    DAT_009b1e40 = 3;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xd,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xe,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x19,3);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x62) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x62;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x62) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x790) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x794) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x798) = 3;
    DAT_009baa02 = 0;
    DAT_009b1dd0 = 0x18;
    DAT_009b1de0 = 1;
    DAT_009b1df0 = 2;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,0x18);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,2);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x4a;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x728) = 0x18;
    *(undefined4 *)(rend::States::m_topStack + 0x738) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x748) = 2;
    DAT_009ba9fc = 0;
    DAT_009b1da8 = 0xa0a0a0a0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c,0xa0a0a0a0);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x44) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x44;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x44) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x700) = 0xa0a0a0a0;
    DAT_009baa06 = 0;
    DAT_009b1e00 = 2;
    DAT_009b1e10 = 3;
    DAT_009b1e20 = 2;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,2);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4e) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x4e;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4e) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x758) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x768) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x778) = 2;
    DAT_009baa16 = 0;
    DAT_009b1ea0 = 3;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x18,3);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x5e) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5e;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x5e) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x7f8) = 3;
    (**(code **)(*rend::renderer + 0x88))(rend::renderer,4,0,*(int *)(param_1 + 0x48) << 3);
    rend::States::pop();
  }
  return;
}


