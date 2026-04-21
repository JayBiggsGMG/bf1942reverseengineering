/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::Bind
 * Entry: 0002369c
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::Bind() */

void __thiscall IDirect3DVolumeTexture8_Mac::Bind(IDirect3DVolumeTexture8_Mac *this)

{
  if (*(int *)(this + 0x2c) == 1) {
    IDirect3DDevice8_Mac::MacBindTexture(*(IDirect3DDevice8_Mac **)(this + 0xc),0x806f,0,0);
  }
  else {
    IDirect3DDevice8_Mac::MacBindTexture
              (*(IDirect3DDevice8_Mac **)(this + 0xc),0x806f,*(undefined4 *)(this + 0x44),0);
  }
  return;
}


