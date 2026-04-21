/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::calculatePrerequisite
 * Entry: 00629b58
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::calculatePrerequisite(float*, float*, dice::bf::ai::Strategy*, int) */

double __thiscall
dice::bf::ai::Strategy::calculatePrerequisite
          (Strategy *this,float *param_1,float *param_2,Strategy *param_3,int param_4)

{
  StrategyManager *this_00;
  node *pnVar1;
  double dVar2;
  Strategy *pSStack00000024;
  void *local_30;
  void *local_2c;
  void *local_28;
  void *local_24 [9];
  
  pSStack00000024 = param_3;
  this_00 = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(this_00);
  if (*(int *)(this + 0x30) != 0) {
    pnVar1 = (node *)std::
                     __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                     ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                             *)(this + 0x30));
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    __generic_iterator<(__bool8)0>::__generic_iterator
              ((__generic_iterator<(__bool8)0> *)&local_30,pnVar1);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    find<void_const*>(&local_2c);
    if (local_2c == local_30) {
      return 0.0;
    }
  }
  if (*(int *)(this + 0x3c) != 0) {
    pnVar1 = (node *)std::
                     __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                     ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                             *)(this + 0x3c));
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    __generic_iterator<(__bool8)0>::__generic_iterator
              ((__generic_iterator<(__bool8)0> *)&local_28,pnVar1);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    find<void_const*>(local_24);
    if (local_24[0] != local_28) {
      return 0.0;
    }
  }
  dVar2 = (double)StrategyPrerequisite::evaluate
                            (*(StrategyPrerequisite **)(this + 0x24),param_1,param_2,
                             (ulonglong)(LZCOUNT((int)this - (int)pSStack00000024) << 0x20) >> 0x25,
                             param_4);
  return (double)(float)((double)*(float *)(this + 0x1c) * dVar2);
}


