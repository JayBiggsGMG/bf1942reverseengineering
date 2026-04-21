// Original: projectileHit
// Cleaned: projectileHit
// Address: 0x08285A90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::projectileHit(int) */

void __thiscall dice::ref2::world::BFSoldier::projectileHit(BFSoldier *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  if (((*(IPlayer **)(this + 1000) != (IPlayer *)0x0) &&
      (iVar1 = bf::getBFPlayer(*(IPlayer **)(this + 1000)), param_1 == *(int *)(iVar1 + 0x7c))) &&
     ((float)_DAT_08686a40 < (float)_mWorldTime - *(float *)(this + 0x56c))) {
    *(float *)(this + 0x56c) = (float)_mWorldTime;
    if ((*(int **)(this + 0xf8) != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                  (*(undefined4 *)(this + 0xf8),0x13,extraout_ECX,extraout_ECX),
       piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x10))(piVar2);
    }
  }
  return;
}

