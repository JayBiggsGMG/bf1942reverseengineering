/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::FreePrivateData
 * Entry: 00022f34
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::FreePrivateData(_GUID const&) */

undefined8 __thiscall
IDirect3DVolumeTexture8_Mac::FreePrivateData(IDirect3DVolumeTexture8_Mac *this,_GUID *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(undefined4 **)(this + 0x14) == (undefined4 *)0x0) {
    uVar1 = 0xffffffff8876086c;
  }
  else {
    for (puVar3 = (undefined4 *)**(undefined4 **)(this + 0x14);
        puVar3 != (undefined4 *)(**(int **)(this + 0x14) + (*(int **)(this + 0x14))[1] * 8);
        puVar3 = puVar3 + 2) {
      iVar2 = _memcmp(param_1,(void *)*puVar3,0x10);
      if (iVar2 == 0) {
        (**(code **)(*(int *)puVar3[1] + 8))();
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


