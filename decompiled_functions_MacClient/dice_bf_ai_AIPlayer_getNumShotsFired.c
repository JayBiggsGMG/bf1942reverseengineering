/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::getNumShotsFired
 * Entry: 00670808
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::getNumShotsFired(dice::bf::ai::Weapon*) */

undefined2 __thiscall dice::bf::ai::AIPlayer::getNumShotsFired(AIPlayer *this,Weapon *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_1c [7];
  
  iVar1 = *(int *)this;
  iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0x1c))();
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find<unsigned_int>(local_1c);
  if (local_1c[0] == iVar1 + 0xe4U) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(local_1c[0] + 0x10);
  }
  return uVar3;
}


