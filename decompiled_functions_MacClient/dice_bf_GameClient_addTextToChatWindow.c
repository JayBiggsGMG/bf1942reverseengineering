/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::addTextToChatWindow
 * Entry: 0040e49c
 * Naming: semantic
 */


/* dice::bf::GameClient::addTextToChatWindow(char const*) */

void __thiscall dice::bf::GameClient::addTextToChatWindow(GameClient *this,char *param_1)

{
  undefined1 auStack_30 [4];
  undefined *local_2c;
  string asStack_28 [40];
  
  std::string::string(asStack_28,param_1);
  local_2c = &DAT_00a63640;
  __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
            (auStack_30,&DAT_00a6363c,&local_2c,asStack_28);
  std::string::~string(asStack_28);
  return;
}


