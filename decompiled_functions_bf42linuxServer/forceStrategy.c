// Original: forceStrategy
// Cleaned: forceStrategy
// Address: 0x08520970


/* dice::bf::ai::StrategyManager::forceStrategy(std::string, int) */

string * dice::bf::ai::StrategyManager::forceStrategy
                   (string *param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)param_1 = &DAT_0871273c;
  if (param_4 - 1U < 2) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::Strategy*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::Strategy*>>>
    ::find((string *)local_2c);
    if (local_2c[0] == *(int *)(param_2 + 0xc)) {
      *(undefined4 *)(param_2 + 0x44 + param_4 * 4) = 0;
      strlen("No active strategy chosen : ");
      pcVar1 = "No active strategy chosen : ";
    }
    else {
      *(undefined4 *)(param_2 + 0x44 + param_4 * 4) = *(undefined4 *)(local_2c[0] + 0x14);
      strlen("Strategy is activated : ");
      pcVar1 = "Strategy is activated : ";
    }
    std::string::append((char *)param_1,(uint)pcVar1);
    std::string::append(param_1);
  }
  else {
    strlen("Side must be 1 or 2, current side: ");
    std::string::append((char *)param_1,0x86b3fc0);
    std::string::append((uint)param_1,'\x01');
  }
  return param_1;
}

