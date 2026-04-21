/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ConsoleObjects::ConsoleObjects
 * Entry: 003912a0
 * Naming: semantic
 */


/* dice::ref2::ConsoleObjects::ConsoleObjects() */

void __thiscall dice::ref2::ConsoleObjects::ConsoleObjects(ConsoleObjects *this)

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
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(ConsoleObjects **)(this + 0x14) = this + 0x10;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x18));
  return;
}


