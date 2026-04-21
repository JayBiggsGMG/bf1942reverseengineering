/*
 * Program: Battlefield 1942
 * Function: dice::ref2::StringHash<std::string>::~StringHash
 * Entry: 008392bc
 * Naming: semantic
 */


/* dice::ref2::StringHash<std::string >::~StringHash() */

void __thiscall dice::ref2::StringHash<std::string>::~StringHash(StringHash<std::string> *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 4); uVar2 = uVar2 + 1) {
    puVar1 = *(undefined4 **)(*(int *)this + iVar4);
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar3 + 4));
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
      }
    }
    *(undefined4 *)(*(int *)this + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  operator_delete__(*(void **)this);
  return;
}


