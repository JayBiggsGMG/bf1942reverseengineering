/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::QueryInterface
 * Entry: 000137c0
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::QueryInterface(_GUID const&, void**) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::QueryInterface(IDirectSoundBuffer_Mac *this,_GUID *param_1,void **param_2)

{
  int iVar2;
  int *piVar3;
  undefined8 uVar1;
  void *pvVar4;
  
  iVar2 = _memcmp(param_1,&_IID_IDirectSound3DBuffer,0x10);
  if (iVar2 == 0) {
    MacCreate3DBuffer(this);
    piVar3 = (int *)MacGet3DBuffer(this);
    _gAmbientVolumeLimit = 1.0;
    (**(code **)(*piVar3 + 4))();
    *param_2 = piVar3;
    uVar1 = 0;
  }
  else {
    iVar2 = _memcmp(param_1,&_IID_IDirectSound3DListener,0x10);
    if (iVar2 == 0) {
      pvVar4 = (void *)IDirectSound_Mac::MacGet3DListener(*(IDirectSound_Mac **)(this + 0xa4));
      *param_2 = pvVar4;
      uVar1 = 0;
    }
    else {
      iVar2 = _memcmp(param_1,&_IID_IDirectSoundBuffer8,0x10);
      if (iVar2 == 0) {
        *param_2 = this;
        (**(code **)(*(int *)this + 4))(this);
        uVar1 = 0;
      }
      else {
        *param_2 = (void *)0x0;
        uVar1 = 0xffffffff80004002;
      }
    }
  }
  return uVar1;
}


