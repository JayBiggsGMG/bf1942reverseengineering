// Original: BotBehaviour
// Cleaned: BotBehaviour
// Address: 0x0858A1B0


/* dice::bf::ai::BotBehaviour::BotBehaviour(float*, dice::bf::ai::UrgeCurve*) */

void __thiscall
dice::bf::ai::BotBehaviour::BotBehaviour(BotBehaviour *this,float *param_1,UrgeCurve *param_2)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR__BotBehaviour_0870da68;
  *(undefined4 *)(this + 8) = 0;
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  *(float **)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(UrgeCurve **)(this + 0x24) = param_2;
  return;
}

