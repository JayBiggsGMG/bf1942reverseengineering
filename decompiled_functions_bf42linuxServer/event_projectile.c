// Original: event_projectile
// Cleaned: event::projectile
// Address: 0x0852DA50


/* dice::bf::ai::BotMain::event_projectile(dice::bf::ai::FireObject*, unsigned int) */

void __thiscall
dice::bf::ai::BotMain::event_projectile(BotMain *this,FireObject *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(this + 0x11c);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<std::pair<dice::bf::ai::FireObject*,unsigned_int>>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[3] = param_2;
    piVar2[2] = (int)param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

