// Original: ConsoleObjects
// Cleaned: ConsoleObjects
// Address: 0x083606E0


/* dice::ref2::ConsoleObjects::ConsoleObjects() */

void __thiscall dice::ref2::ConsoleObjects::ConsoleObjects(ConsoleObjects *this)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_1d [17];
  
  *(undefined1 **)(this + 8) = local_1d;
  *(undefined4 *)(this + 4) = 0xbc3;
  pvVar1 = operator_new__(0x2f0c);
  uVar4 = 0;
  *(void **)this = pvVar1;
  if (*(int *)(this + 4) != 0) {
    do {
      *(undefined4 *)(*(int *)this + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(this + 4));
  }
  *(undefined4 *)(this + 0xc) = 0;
  puVar2 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0xc) = puVar2;
  *(undefined4 *)(this + 0x10) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x18) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(this + 0x18);
  return;
}

