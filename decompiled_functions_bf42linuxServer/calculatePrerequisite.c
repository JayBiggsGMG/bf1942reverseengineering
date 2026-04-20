// Original: calculatePrerequisite
// Cleaned: calculatePrerequisite
// Address: 0x08640CB0


/* dice::bf::ai::Strategy::calculatePrerequisite(float*, float*, dice::bf::ai::Strategy*, int) */

longdouble __thiscall
dice::bf::ai::Strategy::calculatePrerequisite
          (Strategy *this,float *param_1,float *param_2,Strategy *param_3,int param_4)

{
  StrategyManager *this_00;
  longdouble lVar1;
  Strategy *local_14c [81];
  
  this_00 = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(this_00);
  if (((*(int *)(this + 0x34) == 0) ||
      (std::
       _Rb_tree<dice::bf::ai::Strategy*,dice::bf::ai::Strategy*,std::_Identity<dice::bf::ai::Strategy*>,std::less<dice::bf::ai::Strategy*>,std::allocator<dice::bf::ai::Strategy*>>
       ::find(local_14c), local_14c[0] != *(Strategy **)(this + 0x30))) &&
     ((*(int *)(this + 0x40) == 0 ||
      (std::
       _Rb_tree<dice::bf::ai::Strategy*,dice::bf::ai::Strategy*,std::_Identity<dice::bf::ai::Strategy*>,std::less<dice::bf::ai::Strategy*>,std::allocator<dice::bf::ai::Strategy*>>
       ::find(local_14c), local_14c[0] == *(Strategy **)(this + 0x3c))))) {
    lVar1 = (longdouble)
            StrategyPrerequisite::evaluate
                      (*(StrategyPrerequisite **)(this + 0x24),param_1,param_2,param_3 == this,
                       param_4);
    lVar1 = lVar1 * (longdouble)*(float *)(this + 0x1c);
  }
  else {
    lVar1 = (longdouble)0;
  }
  return lVar1;
}

