// Original: getNumShotsFired
// Cleaned: getNumShotsFired
// Address: 0x085E4180


/* dice::bf::ai::AIPlayer::getNumShotsFired(dice::bf::ai::Weapon*) */

undefined2 __thiscall dice::bf::ai::AIPlayer::getNumShotsFired(AIPlayer *this,Weapon *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint local_1c [4];
  
  iVar1 = *(int *)this;
  iVar3 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0x1c))(*(int **)(iVar3 + 0x4c));
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find(local_1c);
  if (local_1c[0] == *(uint *)(iVar1 + 0xd0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(local_1c[0] + 0x14);
  }
  return uVar2;
}

