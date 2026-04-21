/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::MacGetListenerMatrix
 * Entry: 00012364
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::MacGetListenerMatrix(matrix44*) */

void __thiscall
IDirectSound3DListener_Mac::MacGetListenerMatrix(IDirectSound3DListener_Mac *this,matrix44 *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x54);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x58);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x5c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x60);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 100);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(this + 0x68);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(this + 0x6c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(this + 0x7c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(this + 0x80);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(this + 0x88);
  return;
}


