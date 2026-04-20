// Original: Frustum
// Cleaned: Frustum
// Address: 0x081970F0


/* dice::ref2::Frustum::Frustum() */

void __thiscall dice::ref2::Frustum::Frustum(Frustum *this)

{
  int iVar1;
  Frustum *pFVar2;
  
  iVar1 = 5;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != -1);
  iVar1 = 5;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != -1);
  *(undefined4 *)(this + 0xc0) = 0;
  iVar1 = 7;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  pFVar2 = this + 0x114;
  do {
    iVar1 = iVar1 + -1;
    *(undefined4 *)pFVar2 = 0;
    *(undefined4 *)(pFVar2 + 4) = 0;
    *(undefined4 *)(pFVar2 + 8) = 0;
    pFVar2 = pFVar2 + 0xc;
  } while (iVar1 != -1);
  pFVar2 = this + 0x174;
  iVar1 = 7;
  do {
    iVar1 = iVar1 + -1;
    *(undefined4 *)pFVar2 = 0;
    *(undefined4 *)(pFVar2 + 4) = 0;
    *(undefined4 *)(pFVar2 + 8) = 0;
    pFVar2 = pFVar2 + 0xc;
  } while (iVar1 != -1);
  return;
}

