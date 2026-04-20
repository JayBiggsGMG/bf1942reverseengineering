/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::init
 * Entry: 003d9f34
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::init(void*) */

undefined8 dice::ref2::world::ScoreManager::init(void *param_1)

{
  void *pvVar2;
  undefined8 uVar1;
  uint uVar3;
  int iVar4;
  
  pvVar2 = operator_new__(0x5c0);
  *(void **)((int)param_1 + 0x100) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar3 = 0;
    iVar4 = 0;
    do {
      _memset((void *)(*(int *)((int)param_1 + 0x100) + iVar4),0,0x5c);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x5c;
    } while (uVar3 < 0x10);
    uVar1 = 1;
  }
  return uVar1;
}


