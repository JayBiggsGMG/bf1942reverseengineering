// Original: BAPContext
// Cleaned: BAPContext
// Address: 0x0855BF60


/* dice::bf::ai::BAPContext::BAPContext() */

void __thiscall dice::bf::ai::BAPContext::BAPContext(BAPContext *this)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::BotScriptVariable*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

