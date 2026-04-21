/*
 * Program: Battlefield 1942
 * Function: std::tr1::shared_ptr<std::__locale_imp>::reset
 * Entry: 008eeda0
 * Naming: semantic
 */


/* std::tr1::shared_ptr<std::__locale_imp>::reset() */

void __thiscall std::tr1::shared_ptr<std::__locale_imp>::reset(shared_ptr<std::__locale_imp> *this)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = *(undefined4 *)this;
  *(undefined4 *)this = 0;
  local_c = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = 0;
  ~shared_ptr((shared_ptr<std::__locale_imp> *)&local_10);
  return;
}


