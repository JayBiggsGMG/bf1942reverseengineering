// Original: getRecoilCnt
// Cleaned: getRecoilCnt
// Address: 0x08296AB0


/* dice::ref2::world::FireArms::getRecoilCnt() */

int __thiscall dice::ref2::world::FireArms::getRecoilCnt(FireArms *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(char *)(*(int *)(this + 0x4c) + 0x330) != '\0') {
    iVar2 = 0;
    do {
      iVar1 = (**(code **)(*bf::game + 0xa0))(bf::game);
      if ((-1 < iVar1 - *(int *)(this + iVar2 * 4 + 0x264)) &&
         (iVar1 = 0x14 - (iVar1 - *(int *)(this + iVar2 * 4 + 0x264)), iVar3 < iVar1)) {
        iVar3 = iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
  }
  return iVar3;
}

