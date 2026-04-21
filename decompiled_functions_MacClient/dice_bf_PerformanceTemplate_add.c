/*
 * Program: Battlefield 1942
 * Function: dice::bf::PerformanceTemplate::add
 * Entry: 003d26bc
 * Naming: semantic
 */


/* dice::bf::PerformanceTemplate::add(dice::bf::ISoundPatchTemplate*) */

void __thiscall
dice::bf::PerformanceTemplate::add(PerformanceTemplate *this,ISoundPatchTemplate *param_1)

{
  ISoundPatchTemplate *pIStack0000001c;
  undefined1 auStack_10 [4];
  PerformanceTemplate *local_c [3];
  
  local_c[0] = this + 0xc;
  pIStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,(longlong)(int)this + 8,local_c,&stack0x0000001c);
  return;
}


