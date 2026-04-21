/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getRecoilState
 * Entry: 000df7e8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getRecoilState() */

void __thiscall dice::ref2::world::BFSoldier::getRecoilState(BFSoldier *this)

{
  int iVar1;
  
  if ((*(int *)(this + 0x3c8) != -1) && (iVar1 = (**(code **)(*(int *)this + 0x104))(), iVar1 != 0))
  {
    if (*(char *)(*(int *)(iVar1 + 0x4c) + 0x3d8) == '\0') {
      *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) & 0xe0ff;
    }
    else {
      *(ushort *)(this + 0x3f6) =
           ((ushort)*(undefined4 *)(this + 0x56c) & 0x1f) << 8 | *(ushort *)(this + 0x3f6) & 0xe0ff;
    }
  }
  return;
}


