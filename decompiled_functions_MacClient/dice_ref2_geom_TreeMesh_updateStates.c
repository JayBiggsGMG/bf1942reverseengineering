/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::updateStates
 * Entry: 00331640
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::updateStates() */

void __thiscall dice::ref2::geom::TreeMesh::updateStates(TreeMesh *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)scale(this,*(Mat4 **)(this + 0x9c),this + 0x88);
  uVar2 = puVar1[1];
  *(undefined8 *)(this + 0xa0) = *puVar1;
  *(undefined8 *)(this + 0xa8) = uVar2;
  uVar2 = puVar1[3];
  *(undefined8 *)(this + 0xb0) = puVar1[2];
  *(undefined8 *)(this + 0xb8) = uVar2;
  uVar2 = puVar1[5];
  *(undefined8 *)(this + 0xc0) = puVar1[4];
  *(undefined8 *)(this + 200) = uVar2;
  uVar2 = puVar1[7];
  *(undefined8 *)(this + 0xd0) = puVar1[6];
  *(undefined8 *)(this + 0xd8) = uVar2;
  return;
}


