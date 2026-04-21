// Original: update
// Cleaned: update
// Address: 0x08561B80


/* dice::bf::ai::PrettyPrinter::update() */

void __thiscall dice::bf::ai::PrettyPrinter::update(PrettyPrinter *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  destroyPrettyTree(this,*(Node **)(this + 8));
  puVar1 = operator_new(0x18);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  puVar1[1] = &DAT_0871273c;
  uVar2 = std::__default_alloc_template<true,0>::allocate(0xc);
  puVar1[4] = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(undefined4 *)(puVar1[4] + 4) = puVar1[4];
  uVar2 = std::__default_alloc_template<true,0>::allocate(0xc);
  puVar1[5] = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(undefined4 *)(puVar1[5] + 4) = puVar1[5];
  *(undefined4 **)(this + 8) = puVar1;
  *puVar1 = *(undefined4 *)this;
  *(undefined4 *)(*(int *)(this + 8) + 8) = 0;
  *(undefined4 *)(*(int *)(this + 8) + 0xc) = 1;
  prettyPrintScriptNode(this,*(Node **)(this + 8));
  return;
}

