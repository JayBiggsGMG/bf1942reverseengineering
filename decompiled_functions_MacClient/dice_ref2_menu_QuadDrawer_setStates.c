/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::setStates
 * Entry: 00341090
 * Naming: semantic
 */


/* dice::ref2::menu::QuadDrawer::setStates() */

void __thiscall dice::ref2::menu::QuadDrawer::setStates(QuadDrawer *this)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (*(int *)(this + 0x90008) == 0) {
    rend::States::setTextureIM(0,(ITexture *)0x0);
    DAT_009b1ddc = 0;
    DAT_009b1dcc = 2;
    DAT_009b1dec = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,0);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    DAT_009b1dd0 = 1;
    DAT_009b1de0 = 2;
    DAT_009b1df0 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x90024);
    DAT_009b1e64 = 0;
    DAT_009b1e5c = uVar1;
    DAT_009b1e60 = uVar1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x11,uVar1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x10,uVar1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x12,0);
    if (*(int *)(*(Texture **)(this + 0x90008) + 0x14) == 0) {
      Texture::reload(*(Texture **)(this + 0x90008));
    }
    rend::States::setTextureIM(0,*(ITexture **)(*(int *)(this + 0x90008) + 0x14));
    if (*(char *)(*(int *)(this + 0x90008) + 0x3e) == '\0') {
      DAT_009b1dcc = 4;
      DAT_009b1ddc = 2;
      DAT_009b1dec = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,4);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
      DAT_009b1dd0 = 1;
      DAT_009b1de0 = 2;
      DAT_009b1df0 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
    }
    else {
      DAT_009b1da8 = 0xffffffff;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c);
      DAT_009b1dcc = 7;
      DAT_009b1ddc = 2;
      DAT_009b1dec = 3;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,7);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,3);
      DAT_009b1dd0 = 4;
      DAT_009b1de0 = 1;
      DAT_009b1df0 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,4);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
    }
  }
  DAT_009b19f8 = this[0x9000c];
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b);
  if (this[0x9000c] != (QuadDrawer)0x0) {
    uVar2 = convert(this,*(undefined4 *)(this + 0x90014));
    DAT_009b19fc = convert(this,*(undefined4 *)(this + 0x90010));
    DAT_009b1a00 = (undefined4)uVar2;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,uVar2);
  }
  if (*(int *)(this + 0x90018) != -1) {
    DAT_009b19ec = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
    DAT_009b19f0 = convert(this,*(undefined4 *)(this + 0x90018));
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19);
    DAT_009b19f4 = (uint)(byte)this[0x90020];
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18);
  }
  if (*(int *)(this + 0x9001c) == -1) {
    DAT_009b1a10 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
    DAT_009b1a0c = 8;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x17,8);
  }
  else {
    DAT_009b1a10 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,1);
    DAT_009b1a18 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,1);
    DAT_009b1a0c = convertDepth(this,*(undefined4 *)(this + 0x9001c));
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x17);
  }
  return;
}


