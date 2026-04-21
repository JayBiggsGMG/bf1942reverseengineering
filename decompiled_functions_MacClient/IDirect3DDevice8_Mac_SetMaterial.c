/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetMaterial
 * Entry: 0001979c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetMaterial(_D3DMATERIAL8 const*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetMaterial(IDirect3DDevice8_Mac *this,_D3DMATERIAL8 *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = (longlong)(int)this;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x6c) = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x74) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x7c) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x84) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x8c) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x94) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x9c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0xa4) = uVar4;
  *(undefined4 *)(this + 0xac) = uVar1;
  _glMaterialfv(0x404,0x1201,lVar2 + 0x6c);
  _glMaterialfv(0x404,0x1200,lVar2 + 0x7c);
  _glMaterialfv(0x404,0x1600,lVar2 + 0x9c);
  if ((this[0x6ab1] == (IDirect3DDevice8_Mac)0x0) || (*(float *)(this + 0xac) <= 0.0)) {
    _glMaterialfv(0x404,0x1202,&DAT_0097f0e8);
    _glMaterialf(0,0x404,0x1601);
  }
  else {
    _glMaterialfv(0x404,0x1202,lVar2 + 0x8c);
    _glMaterialf((double)*(float *)(this + 0xac),0x404,0x1601);
  }
  return 0;
}


