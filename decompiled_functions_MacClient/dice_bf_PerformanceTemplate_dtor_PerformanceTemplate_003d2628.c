/*
 * Program: Battlefield 1942
 * Function: dice::bf::PerformanceTemplate::~PerformanceTemplate
 * Entry: 003d2628
 * Naming: semantic
 */


/* dice::bf::PerformanceTemplate::~PerformanceTemplate() */

void __thiscall dice::bf::PerformanceTemplate::~PerformanceTemplate(PerformanceTemplate *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  PerformanceTemplate *local_18 [6];
  
  *(undefined ***)this = &PTR__PerformanceTemplate_00929240;
  (**(code **)(*(int *)this + 0xc))();
  local_18[0] = this + 0xc;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  *(undefined ***)this = &PTR__IPerformanceTemplate_00967430;
  operator_delete(this);
  return;
}


