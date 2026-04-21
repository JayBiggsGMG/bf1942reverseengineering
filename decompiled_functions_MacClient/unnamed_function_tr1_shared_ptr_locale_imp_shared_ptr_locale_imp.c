/*
 * Program: Battlefield 1942
 * Function: std::tr1::shared_ptr<std::__locale_imp>::shared_ptr<std::__locale_imp>
 * Entry: 008eed10
 * Naming: semantic
 */


/* std::tr1::shared_ptr<std::__locale_imp>::shared_ptr<std::__locale_imp>(std::__locale_imp*) */

void __thiscall
std::tr1::shared_ptr<std::__locale_imp>::shared_ptr<std::__locale_imp>
          (shared_ptr<std::__locale_imp> *this,__locale_imp *param_1)

{
  undefined4 *puVar1;
  __locale_imp *local_20 [8];
  
  *(__locale_imp **)this = param_1;
  local_20[0] = param_1;
  puVar1 = operator_new(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 1;
    puVar1[2] = 1;
    *puVar1 = &PTR__shared_ptr_deleter_00973f80;
    puVar1[3] = param_1;
  }
  *(undefined4 **)(this + 4) = puVar1;
  local_20[0] = (__locale_imp *)0x0;
  Metrowerks::move_ptr<std::__locale_imp,std::detail::apply_delete>::~move_ptr
            ((move_ptr<std::__locale_imp,std::detail::apply_delete> *)local_20);
  return;
}


