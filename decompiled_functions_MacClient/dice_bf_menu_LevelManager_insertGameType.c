/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::insertGameType
 * Entry: 004c26c0
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::insertGameType(dice::bf::menu::Level*, std::string) */

void __thiscall
dice::bf::menu::LevelManager::insertGameType(LevelManager *this,longlong param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  int iStack0000001c;
  LevelManager *local_70;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  string asStack_54 [84];
  
  iStack0000001c = (int)param_2;
  local_60 = iStack0000001c + 0x38;
  __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
            (auStack_64,param_2 + 0x34,&local_60,param_3);
  local_70 = *(LevelManager **)(this + 0x1c);
  bVar1 = false;
  do {
    if (local_70 == this + 0x18) {
LAB_004c2770:
      if (!bVar1) {
        local_58 = *(undefined4 *)(this + 0x1c);
        __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                  (auStack_5c,this + 0x14,&local_58,param_3);
      }
      return;
    }
    std::string::string(asStack_54,(string *)(local_70 + 8));
    iVar2 = std::string::compare(asStack_54,(string *)param_3);
    if (iVar2 == 0) {
      bVar1 = true;
      std::string::~string(asStack_54);
      goto LAB_004c2770;
    }
    std::string::~string(asStack_54);
    local_70 = *(LevelManager **)(local_70 + 4);
  } while( true );
}


