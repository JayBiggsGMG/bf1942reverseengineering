// Original: showDummy
// Cleaned: showDummy
// Address: 0x0816FBD0


/* dice::bf::BFSpawnPointManager::showDummy(bool) */

void __thiscall dice::bf::BFSpawnPointManager::showDummy(BFSpawnPointManager *this,bool param_1)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *piVar4;
  world *this_00;
  int *piVar5;
  undefined3 in_stack_00000009;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_2c;
  
  this[0x60] = (BFSpawnPointManager)param_1;
  showObjectSpawner(this,param_1);
  local_2c = (int *)**(int **)(this + 0x3c);
  piVar4 = extraout_ECX;
  if (local_2c != *(int **)(this + 0x3c)) {
    do {
      piVar1 = (int *)local_2c[2];
      if (param_1) {
        psVar2 = _param_1;
        this_00 = (world *)0x0;
        if (piVar1 != (int *)0x0) {
          psVar2 = (string *)
                   (**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IPlayerObject,piVar4,piVar4);
          this_00 = (world *)psVar2;
        }
        ref2::world::setGeometry(this_00,(IObject *)(this + 100),psVar2);
        piVar5 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar1 + 8))
                                    (piVar1,ref2::world::IID_IPlayerObject,extraout_ECX_00,
                                     extraout_ECX_00);
        }
        iVar3 = *piVar5;
        uVar7 = 0;
        uVar6 = 2;
        piVar4 = piVar1;
      }
      else {
        piVar5 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar1 + 8))
                                    (piVar1,ref2::world::IID_IPlayerObject,piVar4,piVar4);
          piVar4 = extraout_ECX_02;
        }
        iVar3 = *piVar5;
        uVar7 = 2;
        uVar6 = 0;
      }
      (**(code **)(iVar3 + 0x2c))(piVar5,uVar6,uVar7,piVar4);
      local_2c = (int *)*local_2c;
      piVar4 = extraout_ECX_01;
    } while (local_2c != (int *)*(int *)(this + 0x3c));
  }
  return;
}

