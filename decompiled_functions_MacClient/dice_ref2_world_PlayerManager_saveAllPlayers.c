/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::saveAllPlayers
 * Entry: 00033418
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::saveAllPlayers(std::string const&) */

undefined8 __thiscall
dice::ref2::world::PlayerManager::saveAllPlayers(PlayerManager *this,string *param_1)

{
  PlayerManager *pPVar1;
  char cVar4;
  undefined8 uVar2;
  int *piVar3;
  File aFStack_20 [32];
  
  io::File::File(aFStack_20);
  cVar4 = io::File::open(aFStack_20,param_1,0,2,0);
  if (cVar4 == '\0') {
    io::File::~File(aFStack_20);
    uVar2 = 0;
  }
  else {
    for (pPVar1 = *(PlayerManager **)(this + 0x14); pPVar1 != this + 0x10;
        pPVar1 = *(PlayerManager **)(pPVar1 + 4)) {
      piVar3 = (int *)(**(code **)(**(int **)(pPVar1 + 8) + 8))(*(int **)(pPVar1 + 8),0x3709a4ff);
      if (piVar3 != (int *)0x0) {
        uVar2 = io::File::getStream(aFStack_20);
        cVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,uVar2);
        if (cVar4 == '\0') {
          io::File::~File(aFStack_20);
          return 0;
        }
      }
    }
    io::File::~File(aFStack_20);
    uVar2 = 1;
  }
  return uVar2;
}


