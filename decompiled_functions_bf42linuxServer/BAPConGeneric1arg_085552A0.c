// Original: BAPConGeneric1arg
// Cleaned: BAPConGeneric1arg
// Address: 0x085552A0


/* dice::bf::ai::BAPConGeneric1arg::BAPConGeneric1arg(void*, bool (*)(void*, dice::bf::ai::Bot*)) */

void __thiscall
dice::bf::ai::BAPConGeneric1arg::BAPConGeneric1arg
          (BAPConGeneric1arg *this,void *param_1,_func_bool_void_ptr_Bot_ptr *param_2)

{
  *(void **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c520;
  *(undefined4 *)(this + 4) = 0;
  *(_func_bool_void_ptr_Bot_ptr **)(this + 0xc) = param_2;
  return;
}

