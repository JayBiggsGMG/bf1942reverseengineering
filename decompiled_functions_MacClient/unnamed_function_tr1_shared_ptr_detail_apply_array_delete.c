/*
 * Program: Battlefield 1942
 * Function: std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
 * Entry: 007e7a1c
 * Naming: semantic
 */


/* std::tr1::shared_ptr<char>::shared_ptr<char, std::detail::apply_array_delete>(char*,
   std::detail::apply_array_delete) */

void __thiscall
std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
          (shared_ptr<char> *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 uStack00000020;
  undefined4 local_20;
  undefined1 *local_1c;
  
  *(undefined4 *)this = param_1;
  local_1c = &stack0x00000020;
  _uStack00000020 = param_3;
  local_20 = param_1;
  puVar1 = operator_new(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 1;
    puVar1[2] = 1;
    *puVar1 = &PTR__shared_ptr_deleter_009660f0;
    *(undefined1 *)(puVar1 + 3) = uStack00000020;
    puVar1[3] = param_1;
  }
  *(undefined4 **)(this + 4) = puVar1;
  local_20 = 0;
  Metrowerks::move_ptr<char,std::detail::apply_array_delete&>::~move_ptr
            ((move_ptr<char,std::detail::apply_array_delete&> *)&local_20);
  return;
}


