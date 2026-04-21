/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::clearAllStrategicObjectsModifiers
 * Entry: 0062a0d0
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::clearAllStrategicObjectsModifiers() */

void __thiscall dice::bf::ai::Strategy::clearAllStrategicObjectsModifiers(Strategy *this)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = 3;
  iVar1 = 0;
  do {
    *(float *)(this + iVar1 + 0x48) = 1.0;
    *(float *)(this + iVar1 + 0xb4) = 1.0;
    *(float *)(this + iVar1 + 0x120) = 1.0;
    *(float *)(this + iVar1 + 0x4c) = 1.0;
    *(float *)(this + iVar1 + 0xb8) = 1.0;
    *(float *)(this + iVar1 + 0x124) = 1.0;
    *(float *)(this + iVar1 + 0x50) = 1.0;
    *(float *)(this + iVar1 + 0xbc) = 1.0;
    *(float *)(this + iVar1 + 0x128) = 1.0;
    *(float *)(this + iVar1 + 0x54) = 1.0;
    *(float *)(this + iVar1 + 0xc0) = 1.0;
    *(float *)(this + iVar1 + 300) = 1.0;
    *(float *)(this + iVar1 + 0x58) = 1.0;
    *(float *)(this + iVar1 + 0xc4) = 1.0;
    *(float *)(this + iVar1 + 0x130) = 1.0;
    *(float *)(this + iVar1 + 0x5c) = 1.0;
    *(float *)(this + iVar1 + 200) = 1.0;
    *(float *)(this + iVar1 + 0x134) = 1.0;
    *(float *)(this + iVar1 + 0x60) = 1.0;
    *(float *)(this + iVar1 + 0xcc) = 1.0;
    *(float *)(this + iVar1 + 0x138) = 1.0;
    *(float *)(this + iVar1 + 100) = 1.0;
    *(float *)(this + iVar1 + 0xd0) = 1.0;
    *(float *)(this + iVar1 + 0x13c) = 1.0;
    *(float *)(this + iVar1 + 0x68) = 1.0;
    *(float *)(this + iVar1 + 0xd4) = 1.0;
    *(float *)(this + iVar1 + 0x140) = 1.0;
    lVar2 = lVar2 + -1;
    iVar1 = iVar1 + 0x24;
  } while (lVar2 != 0);
  return;
}


