/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::projectileHit
 * Entry: 000dfe30
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::projectileHit(int) */

void __thiscall dice::ref2::world::BFSoldier::projectileHit(BFSoldier *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*(IPlayer **)(this + 0x3f8) != (IPlayer *)0x0) &&
     (iVar1 = bf::getBFPlayer(*(IPlayer **)(this + 0x3f8)), param_1 == *(int *)(iVar1 + 0x8c))) {
    if (3.0 < WorldPref::mWorldTime - (double)*(float *)(this + 0x59c)) {
      *(float *)(this + 0x59c) = (float)WorldPref::mWorldTime;
      piVar2 = *(int **)(this + 0x100);
      if ((piVar2 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2,0x13), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x10))();
      }
    }
  }
  return;
}


