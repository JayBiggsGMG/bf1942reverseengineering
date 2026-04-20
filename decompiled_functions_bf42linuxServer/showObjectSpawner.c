// Original: showObjectSpawner
// Cleaned: showObjectSpawner
// Address: 0x0816FCB0


/* dice::bf::BFSpawnPointManager::showObjectSpawner(bool) */

void __thiscall
dice::bf::BFSpawnPointManager::showObjectSpawner(BFSpawnPointManager *this,bool param_1)

{
  world *this_00;
  int *piVar1;
  string *psVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_14;
  
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x2c))(ref2::world::objectManager);
  local_14 = *(int *)(*piVar1 + 8);
  if (local_14 != *piVar1) {
    do {
      this_00 = *(world **)(local_14 + 0x14);
      psVar2 = (string *)(**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c));
      if (psVar2 == ref2::world::CID_ObjectSpawnerTemplate) {
        if (param_1) {
          ref2::world::setGeometry(this_00,(IObject *)(this + 0x68),psVar2);
          iVar3 = *(int *)this_00;
          uVar5 = 0;
          uVar4 = 2;
        }
        else {
          iVar3 = *(int *)this_00;
          uVar5 = 2;
          uVar4 = 0;
        }
        (**(code **)(iVar3 + 0x2c))(this_00,uVar4,uVar5,psVar2);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
    } while (local_14 != *piVar1);
  }
  return;
}

