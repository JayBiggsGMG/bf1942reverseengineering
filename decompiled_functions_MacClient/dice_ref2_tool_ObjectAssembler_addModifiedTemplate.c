/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::addModifiedTemplate
 * Entry: 001e87fc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::addModifiedTemplate(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectAssembler::addModifiedTemplate(ObjectAssembler *this,string *param_1)

{
  ObjectAssembler *pOVar1;
  char cVar2;
  undefined1 auStack_20 [4];
  ObjectAssembler *local_1c [7];
  
  pOVar1 = *(ObjectAssembler **)(this + 0x28);
  while( true ) {
    if (pOVar1 == this + 0x24) {
      local_1c[0] = this + 0x24;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_20,this + 0x20,local_1c,param_1);
      return;
    }
    cVar2 = std::operator==(param_1,pOVar1 + 8);
    if (cVar2 != '\0') break;
    pOVar1 = *(ObjectAssembler **)(pOVar1 + 4);
  }
  return;
}


