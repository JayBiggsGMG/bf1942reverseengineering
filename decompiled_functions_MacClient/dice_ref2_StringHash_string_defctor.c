/*
 * Program: Battlefield 1942
 * Function: dice::ref2::StringHash<std::string>::__defctor
 * Entry: 0087e428
 * Naming: semantic
 */


/* dice::ref2::StringHash<std::string >::__defctor() */

void __thiscall dice::ref2::StringHash<std::string>::__defctor(StringHash<std::string> *this)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [32];
  
  local_20[0] = 0;
  *(undefined4 *)(this + 4) = 0xbc3;
  *(undefined1 **)(this + 8) = local_20;
  pvVar1 = operator_new__(0x2f0c);
  *(void **)this = pvVar1;
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 4); uVar3 = uVar3 + 1) {
    *(undefined4 *)(*(int *)this + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  return;
}


