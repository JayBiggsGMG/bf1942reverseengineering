/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::addNameToList
 * Entry: 005554f8
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::addNameToList(std::string const&) */

void __thiscall dice::bf::MenuMapNode::addNameToList(MenuMapNode *this,string *param_1)

{
  char cVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  cVar1 = isInBuddyListName(this,param_1);
  if (cVar1 == '\0') {
    local_1c[0] = *(undefined4 *)(this + 0x14c);
    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
              (auStack_20,(longlong)(int)this + 0x144,local_1c,param_1);
  }
  return;
}


