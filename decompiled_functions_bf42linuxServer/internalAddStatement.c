// Original: internalAddStatement
// Cleaned: internalAddStatement
// Address: 0x08613270


/* dice::bf::ai::BAPDebugger::internalAddStatement(dice::bf::ai::BotScriptDebugger::DebugLevel,
   dice::bf::ai::BAPStatement*, int, std::map<dice::bf::ai::BAPStatement*,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int>,
   std::less<dice::bf::ai::BAPStatement*>, std::allocator<std::pair<dice::bf::ai::BAPStatement*
   const, std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > > >&) */

void __thiscall
dice::bf::ai::BAPDebugger::internalAddStatement
          (undefined4 this,undefined4 param_2,uint param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  BAPStatement *local_8c [4];
  uint local_7c [4];
  BAPStatement *local_6c;
  BAPStatement *local_5c [4];
  BAPStatement *local_4c;
  BAPStatement *local_3c [4];
  BAPStatement *local_2c;
  
  std::
  _Rb_tree<dice::bf::ai::BAPStatement*,std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>,std::_Select1st<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::less<dice::bf::ai::BAPStatement*>,std::allocator<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>>
  ::find(local_3c);
  local_2c = local_3c[0];
  if (local_3c[0] == (BAPStatement *)*param_5) {
    local_3c[0] = (BAPStatement *)*param_5;
    std::
    _Rb_tree<dice::bf::ai::BAPStatement*,std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>,std::_Select1st<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::less<dice::bf::ai::BAPStatement*>,std::allocator<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>>
    ::lower_bound(local_3c);
    local_4c = (BAPStatement *)*param_5;
    bVar1 = false;
    if ((local_3c[0] == local_4c) || (param_3 < *(uint *)(local_3c[0] + 0x10))) {
      bVar1 = true;
    }
    if (bVar1) {
      local_6c = local_3c[0];
      local_7c[0] = param_3;
      local_7c[2] = 0;
      local_7c[1] = 0;
      local_8c[0] = local_3c[0];
      std::
      _Rb_tree<dice::bf::ai::BAPStatement*,std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>,std::_Select1st<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::less<dice::bf::ai::BAPStatement*>,std::allocator<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>>
      ::insert_unique(local_5c,param_5,local_8c,local_7c);
      local_3c[0] = local_5c[0];
    }
    *(undefined4 *)(local_3c[0] + 0x14) = param_2;
    *(undefined4 *)(local_3c[0] + 0x18) = param_4;
  }
  return;
}

