/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::update
 * Entry: 002240c0
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::update() */

void __thiscall dice::ref2::rend::BinkTexture::update(BinkTexture *this)

{
  int iVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  DAT_00914104 = *(undefined4 *)(this + 0x34);
  if (this[0x48] != (BinkTexture)0x0) {
    _BinkPause(*(undefined4 *)(this + 0x28),0);
    this[0x48] = (BinkTexture)0x0;
  }
  _BinkSetVolume(*(undefined4 *)(this + 0x28),0,*(undefined4 *)(this + 0x3c));
  iVar1 = _BinkWait(*(undefined4 *)(this + 0x28));
  if (iVar1 == 0) {
    local_20 = 0;
    local_1c = 0;
    iVar1 = _BinkDoFrame(*(undefined4 *)(this + 0x28));
    if ((this[0x2c] == (BinkTexture)0x0) && (iVar1 == 0)) {
      cVar2 = (**(code **)(**(int **)(this + 0x24) + 0x28))
                        (*(int **)(this + 0x24),0,*(undefined4 *)(this + 0x34),0,&local_20,0);
      if (cVar2 == '\0') {
        return;
      }
      _BinkCopyToBuffer(*(int *)(this + 0x28),local_20,local_1c,
                        *(undefined4 *)(*(int *)(this + 0x28) + 4),0,0,
                        (ulonglong)*(uint *)(this + 0x38) |
                        (longlong)((int)(-*(uint *)(this + 0x30) | *(uint *)(this + 0x30)) >> 0x1f)
                        & 0xffffffff80000000U);
      if (0 < *(int *)(this + 0x30)) {
        *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
      }
      (**(code **)(**(int **)(this + 0x24) + 0x2c))(*(int **)(this + 0x24),0);
    }
    _BinkNextFrame(*(undefined4 *)(this + 0x28));
  }
  return;
}


