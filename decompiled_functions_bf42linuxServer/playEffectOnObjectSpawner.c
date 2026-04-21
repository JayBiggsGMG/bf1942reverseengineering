// Original: playEffectOnObjectSpawner
// Cleaned: playEffectOnObjectSpawner
// Address: 0x0831BA10


/* dice::ref2::world::ObjectSpawner::playEffectOnObjectSpawner() */

void __thiscall dice::ref2::world::ObjectSpawner::playEffectOnObjectSpawner(ObjectSpawner *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(this + 0x160);
  if (iVar3 != 0) {
    iVar1 = *bf::game;
    uVar4 = 0;
    uVar5 = 0x3f800000;
    uVar6 = 0;
    puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x38))(this);
    (**(code **)(iVar1 + 100))(bf::game,*puVar2,puVar2[1],puVar2[2],iVar3,uVar4,uVar5,uVar6);
  }
  return;
}

