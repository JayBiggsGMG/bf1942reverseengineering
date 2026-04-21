/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadOutputCache::render
 * Entry: 00342c68
 * Naming: semantic
 */


/* dice::ref2::menu::QuadOutputCache::render() */

void __thiscall dice::ref2::menu::QuadOutputCache::render(QuadOutputCache *this)

{
  Texture *this_00;
  ulonglong uVar1;
  QuadOutputCache *local_30 [12];
  
  DAT_009b1e5c = 1;
  DAT_009b1e60 = 1;
  DAT_009b1e64 = 0;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x11,1);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x10,1);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x12,0);
  DAT_009b1da8 = 0xffffffff;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c,0xffffffffffffffff);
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
  DAT_009b19f8 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,0);
  DAT_009b19ec = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
  DAT_009b19f0 = 5;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19,5);
  DAT_009b19f4 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
  DAT_009b1a10 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,1);
  DAT_009b1a18 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,1);
  DAT_009b1a0c = 2;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x17,2);
  local_30[0] = *(QuadOutputCache **)(this + 8);
  while (local_30[0] != this + 4) {
    (**(code **)(*rend::renderer + 0x78))
              (rend::renderer,
               *(undefined4 *)(*(int *)(this + 0x24) + *(int *)(local_30[0] + 0xc) * 4),0);
    (**(code **)(*rend::renderer + 0x7c))(rend::renderer,m_indexBlock,0);
    this_00 = *(Texture **)(*(int *)(this + 0x30) + *(int *)(local_30[0] + 0xc) * 4);
    if (*(int *)(this_00 + 0x14) == 0) {
      Texture::reload(this_00);
    }
    rend::States::setTextureIM
              (0,*(ITexture **)
                  (*(int *)(*(int *)(this + 0x30) + *(int *)(local_30[0] + 0xc) * 4) + 0x14));
    uVar1 = (longlong)*(int *)(local_30[0] + 0x10) / 3 +
            ((longlong)*(int *)(local_30[0] + 0x10) >> 0x3f) & 0xffffffff;
    (**(code **)(*rend::renderer + 0x88))
              (rend::renderer,4,0,uVar1 - ((longlong)(uVar1 << 0x20) >> 0x3f));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  if (DAT_009ba9fd == '\0') {
    DAT_009ba9fd = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x45;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9bc == '\0') {
    DAT_009ba9bc = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 4;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009baa0d == '\0') {
    DAT_009baa0d = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x55;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009baa01 == '\0') {
    DAT_009baa01 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x49;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009baa02 == '\0') {
    DAT_009baa02 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4a;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9fc == '\0') {
    DAT_009ba9fc = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x44;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c0 == '\0') {
    DAT_009ba9c0 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 8;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c2 == '\0') {
    DAT_009ba9c2 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 10;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c1 == '\0') {
    DAT_009ba9c1 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 9;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9bf == '\0') {
    DAT_009ba9bf = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 7;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c4 == '\0') {
    DAT_009ba9c4 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0xc;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c3 == '\0') {
    DAT_009ba9c3 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0xb;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c6 == '\0') {
    DAT_009ba9c6 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0xe;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  return;
}


