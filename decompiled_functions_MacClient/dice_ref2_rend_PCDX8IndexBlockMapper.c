/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::PCDX8IndexBlockMapper
 * Entry: 002337d0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::PCDX8IndexBlockMapper(dice::ref2::rend::DX8BlockManager*,
   dice::ref2::rend::IDX8BlockClusterImpl*, IDirect3DDevice8*, unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::PCDX8IndexBlockMapper
          (PCDX8IndexBlockMapper *this,DX8BlockManager *param_1,IDX8BlockClusterImpl *param_2,
          IDirect3DDevice8 *param_3,uint param_4,uint param_5)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00914668;
  *(undefined4 *)(this + 4) = 1;
  *(DX8BlockManager **)(this + 0xc) = param_1;
  *(IDX8BlockClusterImpl **)(this + 0x10) = param_2;
  *(IDirect3DDevice8 **)(this + 0x14) = param_3;
  *(uint *)(this + 0x18) = param_4;
  *(uint *)(this + 0x1c) = param_5;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  if (param_3 != (IDirect3DDevice8 *)0x0) {
    (**(code **)(*(int *)param_3 + 4))(param_3);
  }
  return;
}


