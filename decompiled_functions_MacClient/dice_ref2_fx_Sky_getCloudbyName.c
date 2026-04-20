/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::getCloudbyName
 * Entry: 00356d6c
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::getCloudbyName(std::string const&) */

void __thiscall dice::ref2::fx::Sky::getCloudbyName(Sky *this,string *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(this + 0x18);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    cVar2 = std::operator==(iVar1,param_1);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x7c);
  }
  *(int *)(this + 0xc) = iVar1;
  return;
}


