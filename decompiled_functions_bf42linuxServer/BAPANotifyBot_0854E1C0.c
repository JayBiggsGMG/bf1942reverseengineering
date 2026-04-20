// Original: BAPANotifyBot
// Cleaned: BAPANotifyBot
// Address: 0x0854E1C0


/* dice::bf::ai::BAPANotifyBot::BAPANotifyBot(dice::bf::ai::BAPANotifyBot::Type,
   dice::bf::ai::BAPVariable<int>*, dice::bf::ai::BAPVariable<unsigned int>*) */

void __thiscall
dice::bf::ai::BAPANotifyBot::BAPANotifyBot
          (BAPANotifyBot *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = param_2;
  *(undefined ***)this = &PTR_execute_0870bfc8;
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x1c) = param_4;
  return;
}

