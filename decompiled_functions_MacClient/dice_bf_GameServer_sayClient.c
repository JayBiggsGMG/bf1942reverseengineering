/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::sayClient
 * Entry: 003eca18
 * Naming: semantic
 */


/* dice::bf::GameServer::sayClient(int, std::string, __bool8, __bool8) */

void dice::bf::GameServer::sayClient(int param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  int local_2c;
  string asStack_28 [40];
  
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0x48))(), (int)param_2 != iVar2)) {
    std::
    __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
    ::find<unsigned_char>((uchar *)&local_2c);
    iVar2 = 0;
    if (local_2c != param_1 + 0x11c) {
      iVar2 = *(int *)(local_2c + 0x10);
    }
    if ((iVar2 != 0) && (*(char *)(iVar2 + 8) != '\0')) {
      StringManager::addStringMsg(*(StringManager **)(iVar2 + 0x2c),param_3,1,param_2,1,1);
    }
  }
  else {
    std::string::string(asStack_28,(string *)param_3);
    BfMenu::outputServerMessage(bfMenu,asStack_28);
    std::string::~string(asStack_28);
  }
  return;
}


