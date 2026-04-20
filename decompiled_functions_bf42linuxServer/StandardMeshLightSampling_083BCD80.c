// Original: StandardMeshLightSampling
// Cleaned: StandardMeshLightSampling
// Address: 0x083BCD80


/* dice::ref2::geom::StandardMeshLightSampling::StandardMeshLightSampling() */

void __thiscall
dice::ref2::geom::StandardMeshLightSampling::StandardMeshLightSampling
          (StandardMeshLightSampling *this)

{
  *(undefined ***)this = &PTR_addRef_086f53c8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x34) = &DAT_0871273c;
  return;
}

