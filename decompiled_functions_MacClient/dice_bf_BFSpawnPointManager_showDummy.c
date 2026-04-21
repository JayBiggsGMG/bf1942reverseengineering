/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::showDummy
 * Entry: 003c10ac
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::showDummy(__bool8) */

void __thiscall
dice::bf::BFSpawnPointManager::showDummy(BFSpawnPointManager *this,BFSpawnPointManager param_2)

{
  BFSpawnPointManager *pBVar1;
  IObject *pIVar2;
  int *piVar3;
  
  this[0x70] = param_2;
  showObjectSpawner(this,param_2);
  for (pBVar1 = *(BFSpawnPointManager **)(this + 0x44); pBVar1 != this + 0x40;
      pBVar1 = *(BFSpawnPointManager **)(pBVar1 + 4)) {
    piVar3 = *(int **)(pBVar1 + 8);
    if (param_2 == (BFSpawnPointManager)0x0) {
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      (**(code **)(*piVar3 + 0x24))(piVar3,0,2);
    }
    else {
      if (piVar3 == (int *)0x0) {
        pIVar2 = (IObject *)0x0;
      }
      else {
        pIVar2 = (IObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      ref2::world::setGeometry(pIVar2,(string *)(this + 0x74));
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      (**(code **)(*piVar3 + 0x24))(piVar3,2,0);
    }
  }
  return;
}


