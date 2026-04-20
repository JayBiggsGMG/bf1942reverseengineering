/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::playFaceAnimation
 * Entry: 000ce108
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::playFaceAnimation(std::string const&) */

void __thiscall dice::ref2::world::BFSoldier::playFaceAnimation(BFSoldier *this,string *param_1)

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
  (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  return;
}


