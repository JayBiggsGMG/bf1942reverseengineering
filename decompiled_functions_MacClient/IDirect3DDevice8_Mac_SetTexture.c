/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetTexture
 * Entry: 0001aee8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetTexture(unsigned long, IDirect3DBaseTexture8*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetTexture
          (IDirect3DDevice8_Mac *this,ulong param_1,IDirect3DBaseTexture8 *param_2)

{
  undefined8 uVar1;
  int *piVar2;
  
  if (param_1 < *(uint *)(this + 0xd24)) {
    if (this[0xe49] == (IDirect3DDevice8_Mac)0x0) {
      piVar2 = (int *)0x0;
      if (param_2 != (IDirect3DBaseTexture8 *)0x0) {
        piVar2 = (int *)___dynamic_cast(param_2,&IDirect3DBaseTexture8::typeinfo,
                                        &IDirect3DBaseTexture8_Mac::typeinfo,0xffffffffffffffff);
      }
      if (*(int *)(this + param_1 * 4 + 0xdc) != 0) {
        *(undefined4 *)(this + param_1 * 4 + 0xdc) = 0;
      }
      if (param_2 != (IDirect3DBaseTexture8 *)0x0) {
        *(int **)(this + param_1 * 4 + 0xdc) = piVar2;
        MacSelectTextureUnit(this,param_1);
        (**(code **)(*piVar2 + 0x74))(piVar2);
      }
      uVar1 = 0;
    }
    else {
      StateBlock_RecordSetTexture(param_1,param_2);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


