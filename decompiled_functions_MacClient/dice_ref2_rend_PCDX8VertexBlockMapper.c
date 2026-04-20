/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::PCDX8VertexBlockMapper
 * Entry: 00242a64
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::PCDX8VertexBlockMapper(dice::ref2::rend::PCDX8Renderer*,
   dice::ref2::rend::DX8BlockManager*, dice::ref2::rend::IDX8BlockClusterImpl*, IDirect3DDevice8*,
   unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::PCDX8VertexBlockMapper
          (PCDX8VertexBlockMapper *this,PCDX8Renderer *param_1,DX8BlockManager *param_2,
          IDX8BlockClusterImpl *param_3,IDirect3DDevice8 *param_4,uint param_5,uint param_6)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00969d3c;
  *(undefined ***)this = &PTR_addRef_00914ec8;
  *(undefined ***)(this + 4) = &PTR_addRef_00914f20;
  *(undefined4 *)(this + 8) = 1;
  *(PCDX8Renderer **)(this + 0xc) = param_1;
  *(DX8BlockManager **)(this + 0x10) = param_2;
  *(IDX8BlockClusterImpl **)(this + 0x14) = param_3;
  *(IDirect3DDevice8 **)(this + 0x18) = param_4;
  *(uint *)(this + 0x1c) = param_5;
  *(uint *)(this + 0x20) = param_6;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000;
  this[0x48] = (PCDX8VertexBlockMapper)0x0;
  this[0x49] = (PCDX8VertexBlockMapper)0x1;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  if (param_4 != (IDirect3DDevice8 *)0x0) {
    (**(code **)(*(int *)param_4 + 4))(param_4);
  }
  return;
}


