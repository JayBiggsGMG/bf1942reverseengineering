// Original: BAPConGeneric2arg
// Cleaned: BAPConGeneric2arg
// Address: 0x085554B0


/* dice::bf::ai::BAPConGeneric2arg::BAPConGeneric2arg(void*, void (*)(void*, dice::bf::ai::Bot*),
   bool (*)(void*, dice::bf::ai::Bot*)) */

void __thiscall
dice::bf::ai::BAPConGeneric2arg::BAPConGeneric2arg
          (BAPConGeneric2arg *this,void *param_1,_func_void_void_ptr_Bot_ptr *param_2,
          _func_bool_void_ptr_Bot_ptr *param_3)

{
  *(void **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c548;
  *(_func_void_void_ptr_Bot_ptr **)(this + 0xc) = param_2;
  *(undefined4 *)(this + 4) = 0;
  *(_func_bool_void_ptr_Bot_ptr **)(this + 0x10) = param_3;
  return;
}

