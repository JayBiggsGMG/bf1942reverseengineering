/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::playFaceAnimation
 * Entry: 000ce054
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::playFaceAnimation(int) */

void __thiscall dice::ref2::world::BFSoldier::playFaceAnimation(BFSoldier *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x288);
  while( true ) {
    if (iVar2 == *(int *)(this + 0x288) + *(int *)(this + 0x28c) * 0x10) {
      return;
    }
    piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 4) + 8))(*(int **)(iVar2 + 4),&DAT_0000c49e);
    if (piVar1 != (int *)0x0) break;
    iVar2 = iVar2 + 0x10;
  }
  (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
  return;
}


