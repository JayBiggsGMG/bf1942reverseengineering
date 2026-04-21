/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetIndices
 * Entry: 0001d714
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetIndices(IDirect3DIndexBuffer8*, unsigned int) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetIndices
          (IDirect3DDevice8_Mac *this,IDirect3DIndexBuffer8 *param_1,uint param_2)

{
  undefined4 uVar2;
  undefined8 uVar1;
  
  uVar2 = 0;
  if (param_1 != (IDirect3DIndexBuffer8 *)0x0) {
    uVar2 = ___dynamic_cast(param_1,&IDirect3DIndexBuffer8::typeinfo,
                            &IDirect3DIndexBuffer8_Mac::typeinfo,0xffffffffffffffff);
  }
  *(undefined4 *)(this + 0xc0) = uVar2;
  if ((param_1 == (IDirect3DIndexBuffer8 *)0x0) || (*(int *)(this + 0xc0) != 0)) {
    *(uint *)(this + 0xc4) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


