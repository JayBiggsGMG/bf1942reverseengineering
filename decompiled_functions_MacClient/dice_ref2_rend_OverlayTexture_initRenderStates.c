/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::OverlayTexture::initRenderStates
 * Entry: 00249938
 * Naming: semantic
 */


/* dice::ref2::rend::OverlayTexture::initRenderStates() */

undefined8 __thiscall dice::ref2::rend::OverlayTexture::initRenderStates(OverlayTexture *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  States::setFogEnable(0);
  DAT_009ba9c3 = 0;
  DAT_009b1a18 = 0;
  (**(code **)(*States::m_device + 200))(States::m_device,7,0);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0xb) == '\0') {
    iVar1 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0xb;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(States::m_topStack + 0xb) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x370) = 0;
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 1;
  (**(code **)(*States::m_device + 200))(States::m_device,0x1b,1);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 7) == '\0') {
    iVar1 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 7;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(States::m_topStack + 0x350) = 1;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
  }
  local_60 = BaseMatrix4<float>::getIdentity()::identity;
  local_58 = DAT_009751f0;
  local_50 = DAT_009751f8;
  local_48 = DAT_00975200;
  local_40 = DAT_00975208;
  local_38 = DAT_00975210;
  local_30 = DAT_00975218;
  local_28 = DAT_00975220;
  DAT_009baa1d = 0;
  (**(code **)(*States::m_device + 0x94))(States::m_device,0x10,&local_60);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x65) == '\0') {
    iVar1 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x65;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(States::m_topStack + 0x65) = 1;
  }
  iVar2 = States::m_topStack;
  *(undefined8 *)(States::m_topStack + 0x814) = local_60;
  *(undefined8 *)(iVar2 + 0x81c) = local_58;
  *(undefined8 *)(iVar2 + 0x824) = local_50;
  *(undefined8 *)(iVar2 + 0x82c) = local_48;
  *(undefined8 *)(iVar2 + 0x834) = local_40;
  *(undefined8 *)(iVar2 + 0x83c) = local_38;
  *(undefined8 *)(iVar2 + 0x844) = local_30;
  *(undefined8 *)(iVar2 + 0x84c) = local_28;
  DAT_009baa0d = 0;
  DAT_009b1e5c = 1;
  DAT_009b1e60 = 1;
  DAT_009b1e64 = 1;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,0x11,1);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,0x10,1);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,0x12,1);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x55) == '\0') {
    iVar1 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x55;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(States::m_topStack + 0x55) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x7b4) = 1;
  *(undefined4 *)(States::m_topStack + 0x7b8) = 1;
  *(undefined4 *)(States::m_topStack + 0x7bc) = 1;
  States::setTexture(0,*(ITexture **)(this + 0x1c));
  uVar3 = FUN_007a4420((double)(*(float *)(this + 0x14) * 255.0));
  uVar3 = uVar3 & 0xff;
  DAT_009ba9fc = 0;
  DAT_009b1da8 = uVar3;
  (**(code **)(*States::m_device + 200))(States::m_device,0x3c,uVar3);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x44) == '\0') {
    iVar1 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x44;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(States::m_topStack + 0x44) = 1;
  }
  *(uint *)(States::m_topStack + 0x700) = uVar3;
  iVar2 = *(int *)(this + 0x10);
  if (iVar2 == 1) {
    DAT_009baa05 = 0;
    DAT_009b1dfc = 2;
    DAT_009b1e0c = 3;
    DAT_009b1e1c = 0;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,4,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,5,3);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,6,0);
    iVar2 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x4d) == '\0') {
      iVar1 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x4d;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(States::m_topStack + 0x4d) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x754) = 2;
    *(undefined4 *)(States::m_topStack + 0x764) = 3;
    *(undefined4 *)(States::m_topStack + 0x774) = 0;
    DAT_009baa06 = 0;
    DAT_009b1e00 = 1;
    DAT_009b1e10 = 2;
    DAT_009b1e20 = 0;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,1,4,1);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,1,5,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,1,6,0);
    iVar2 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x4e) == '\0') {
      iVar1 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x4e;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(States::m_topStack + 0x4e) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x758) = 1;
    *(undefined4 *)(States::m_topStack + 0x768) = 2;
    *(undefined4 *)(States::m_topStack + 0x778) = 0;
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 6;
    (**(code **)(*States::m_device + 200))(States::m_device,0x13,5);
    (**(code **)(*States::m_device + 200))(States::m_device,0x14,6);
    iVar2 = States::m_topStack;
    if (*(char *)(States::m_topStack + 4) == '\0') {
      iVar1 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 4;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x354) = 5;
    *(undefined4 *)(States::m_topStack + 0x358) = 6;
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      DAT_009baa05 = 0;
      DAT_009b1dfc = 1;
      DAT_009b1e0c = 2;
      DAT_009b1e1c = 0;
      (**(code **)(*States::m_device + 0xfc))(States::m_device,0,4,1);
      (**(code **)(*States::m_device + 0xfc))(States::m_device,0,5,2);
      (**(code **)(*States::m_device + 0xfc))(States::m_device,0,6,0);
      iVar2 = States::m_topStack;
      if (*(char *)(States::m_topStack + 0x4d) == '\0') {
        iVar1 = *(int *)(States::m_topStack + 0x280);
        *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x4d;
        *(int *)(iVar2 + 0x280) = iVar1 + 1;
        *(undefined1 *)(States::m_topStack + 0x4d) = 1;
      }
      *(undefined4 *)(States::m_topStack + 0x754) = 1;
      *(undefined4 *)(States::m_topStack + 0x764) = 2;
      *(undefined4 *)(States::m_topStack + 0x774) = 0;
      DAT_009ba9bc = 0;
      DAT_009b19fc = 2;
      DAT_009b1a00 = 2;
      (**(code **)(*States::m_device + 200))(States::m_device,0x13,2);
      (**(code **)(*States::m_device + 200))(States::m_device,0x14,2);
      iVar2 = States::m_topStack;
      if (*(char *)(States::m_topStack + 4) == '\0') {
        iVar1 = *(int *)(States::m_topStack + 0x280);
        *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 4;
        *(int *)(iVar2 + 0x280) = iVar1 + 1;
        *(undefined1 *)(States::m_topStack + 4) = 1;
      }
      *(undefined4 *)(States::m_topStack + 0x354) = 2;
      *(undefined4 *)(States::m_topStack + 0x358) = 2;
    }
  }
  else if (iVar2 < 3) {
    DAT_009baa05 = 0;
    DAT_009b1dfc = 4;
    DAT_009b1e0c = 2;
    DAT_009b1e1c = 3;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,4,4);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,5,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,6,3);
    iVar2 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x4d) == '\0') {
      iVar1 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x4d;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(States::m_topStack + 0x4d) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x754) = 4;
    *(undefined4 *)(States::m_topStack + 0x764) = 2;
    *(undefined4 *)(States::m_topStack + 0x774) = 3;
    DAT_009baa06 = 0;
    DAT_009b1e00 = 1;
    DAT_009b1e10 = 2;
    DAT_009b1e20 = 0;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,1,4,1);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,1,5,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,1,6,0);
    iVar2 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x4e) == '\0') {
      iVar1 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 0x4e;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(States::m_topStack + 0x4e) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x758) = 1;
    *(undefined4 *)(States::m_topStack + 0x768) = 2;
    *(undefined4 *)(States::m_topStack + 0x778) = 0;
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 6;
    (**(code **)(*States::m_device + 200))(States::m_device,0x13,5);
    (**(code **)(*States::m_device + 200))(States::m_device,0x14,6);
    iVar2 = States::m_topStack;
    if (*(char *)(States::m_topStack + 4) == '\0') {
      iVar1 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar1 * 4 + 0x80) = 4;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x354) = 5;
    *(undefined4 *)(States::m_topStack + 0x358) = 6;
  }
  return 1;
}


