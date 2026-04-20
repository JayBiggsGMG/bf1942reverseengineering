// Original: insert
// Cleaned: insert
// Address: 0x0859D910


/* std::list<dice::bf::ai::BotScriptVariable*, std::allocator<dice::bf::ai::BotScriptVariable*>
   >::insert(std::_List_iterator<dice::bf::ai::BotScriptVariable*,
   dice::bf::ai::BotScriptVariable*&, dice::bf::ai::BotScriptVariable**>,
   dice::bf::ai::BotScriptVariable* const&) */

undefined4 *
std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::insert
          (undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)__default_alloc_template<true,0>::allocate(0xc);
  if (piVar1 != (int *)0xfffffff8) {
    piVar1[2] = *param_4;
  }
  *piVar1 = *param_3;
  piVar1[1] = *(int *)(*param_3 + 4);
  **(undefined4 **)(*param_3 + 4) = piVar1;
  *(int **)(*param_3 + 4) = piVar1;
  *param_1 = piVar1;
  return param_1;
}

