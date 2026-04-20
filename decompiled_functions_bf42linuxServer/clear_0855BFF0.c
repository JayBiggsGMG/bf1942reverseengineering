// Original: clear
// Cleaned: clear
// Address: 0x0855BFF0


/* dice::bf::ai::BAPContext::clear() */

void __thiscall dice::bf::ai::BAPContext::clear(BAPContext *this)

{
  int *piVar1;
  int *piVar2;
  int *local_1c;
  
  local_1c = (int *)**(int **)this;
  piVar2 = *(int **)this;
  if (local_1c != piVar2) {
    do {
      piVar1 = (int *)local_1c[2];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        piVar2 = *(int **)this;
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != piVar2);
  }
  std::_List_base<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
  ::clear((_List_base<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
           *)this);
  return;
}

