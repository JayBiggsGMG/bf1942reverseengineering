/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::_createPlayer
 * Entry: 0040852c
 * Naming: semantic
 */


/* dice::bf::GameClient::_createPlayer(int, std::string const&) */

int __thiscall dice::bf::GameClient::_createPlayer(GameClient *this,int param_1,string *param_2)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  __list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> *this_00;
  ulonglong uVar5;
  pair apStack_28 [40];
  
  uVar1 = *(uint *)(this + 0x138);
  uVar5 = (ulonglong)uVar1 * 0x24924925 >> 0x20;
  lVar3 = ((uVar1 - uVar5 << 0x20) >> 0x21) + uVar5;
  uVar5 = (ulonglong)*(uint *)(this + 0x130) + ((ulonglong)(lVar3 << 0x20) >> 0x23);
  piVar2 = *(int **)(*(int *)(*(int *)(this + 0x134) +
                             (int)((uVar5 - (longlong)
                                            (int)((uVar5 & 0xffffffff) /
                                                 (ulonglong)*(uint *)(this + 0x128)) *
                                            (longlong)(int)*(uint *)(this + 0x128) & 0xffffffff) <<
                                  2)) + (uVar1 + ((uint)lVar3 >> 3) * -0xe) * 0x24 + 0x18);
  iVar4 = (**(code **)(*ref2::world::playerManager + 0x44))
                    (ref2::world::playerManager,&DAT_0000c3ea,param_2,param_1);
  *(int **)(iVar4 + 0x74) = piVar2;
  Setup::getViewDistance(setup);
  (**(code **)(*piVar2 + 0x30))(piVar2);
  *(float *)(iVar4 + 0x9c) = 0.0;
  this_00 = operator_new(0xc);
  if (this_00 ==
      (__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> *)0x0
     ) {
    iVar4 = 0;
  }
  else {
    std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
    __list_deleter(this_00);
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::insert_one(apStack_28);
  }
  return iVar4;
}


