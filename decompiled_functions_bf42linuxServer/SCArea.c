// Original: SCArea
// Cleaned: SCArea
// Address: 0x0863FD70


/* dice::bf::ai::SCArea::SCArea(std::string const&, std::string const&, int,
   dice::bf::ai::StatusMap::Status) */

void __thiscall
dice::bf::ai::SCArea::SCArea
          (SCArea *this,undefined4 param_1,string *param_2,undefined4 param_3,undefined4 param_5)

{
  StrategyCondition::StrategyCondition((StrategyCondition *)this,param_1,0,9,0,0,0x30);
  *(undefined ***)this = &PTR__SCArea_08710880;
  *(undefined4 *)(this + 0x24) = param_3;
  std::string::string((string *)(this + 0x28),param_2);
  *(undefined4 *)(this + 0x2c) = param_5;
  return;
}

