/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetMaterial
 * Entry: 000198bc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetMaterial(_D3DMATERIAL8*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetMaterial(IDirect3DDevice8_Mac *this,_D3DMATERIAL8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x74);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x6c);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x84);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x7c);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x94);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x8c);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(this + 0xa4);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(this + 0x9c);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(this + 0xac);
  return 0;
}


