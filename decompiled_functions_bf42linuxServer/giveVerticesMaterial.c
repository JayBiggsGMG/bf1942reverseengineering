// Original: giveVerticesMaterial
// Cleaned: giveVerticesMaterial
// Address: 0x083D0DD0


/* dice::ref2::geom::SimpleCollisionMesh::giveVerticesMaterial() */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::giveVerticesMaterial(SimpleCollisionMesh *this)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(this + 0x44) - *(int *)(this + 0x40) >> 3;
  if (0 < iVar4) {
    do {
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      uVar2 = ((ushort *)(*(int *)(this + 0x40) + iVar1))[3];
      *(ushort *)
       ((uint)*(ushort *)(*(int *)(this + 0x40) + iVar1) * 0x10 + *(int *)(this + 0x34) + 0xc) =
           uVar2;
      *(ushort *)
       ((uint)*(ushort *)(*(int *)(this + 0x40) + iVar1 + 2) * 0x10 + *(int *)(this + 0x34) + 0xc) =
           uVar2;
      *(ushort *)
       ((uint)*(ushort *)(iVar1 + *(int *)(this + 0x40) + 4) * 0x10 + *(int *)(this + 0x34) + 0xc) =
           uVar2;
    } while (iVar3 < iVar4);
  }
  return;
}

