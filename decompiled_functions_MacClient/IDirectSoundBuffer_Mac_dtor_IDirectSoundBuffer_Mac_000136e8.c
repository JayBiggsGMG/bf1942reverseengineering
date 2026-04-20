/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::~IDirectSoundBuffer_Mac
 * Entry: 000136e8
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::~IDirectSoundBuffer_Mac() */

void __thiscall IDirectSoundBuffer_Mac::~IDirectSoundBuffer_Mac(IDirectSoundBuffer_Mac *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f16ac;
  *(undefined ***)(this + 4) = &PTR_QueryInterface_008f171c;
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 8))();
  }
  (**(code **)(**(int **)(this + 0xa4) + 8))();
  IDirectSound_Mac::MacReleaseSoundBuffer(this);
  IDirectSound_Mac::MacAttemptToRestoreAmbientVolume();
  if (*(int *)(this + 0x10) == 1) {
    m_PrimaryCreated = 0;
  }
  else if (*(int *)(this + 0x10) - 2U < 2) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  IUnknown_Mac::~IUnknown_Mac((IUnknown_Mac *)(this + 4));
  operator_delete(this);
  return;
}


