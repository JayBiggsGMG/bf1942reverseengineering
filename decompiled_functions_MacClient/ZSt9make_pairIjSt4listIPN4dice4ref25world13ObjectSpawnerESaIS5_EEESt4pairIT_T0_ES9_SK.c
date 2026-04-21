/*
 * Program: Battlefield 1942
 * Function: __ZSt9make_pairIjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS5_EEESt4pairIT_T0_ES9_SK_
 * Entry: 00886920
 * Naming: semantic
 */


void __ZSt9make_pairIjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS5_EEESt4pairIT_T0_ES9_SK_
               (undefined4 *param_1,undefined4 param_2,int param_3)

{
  *param_1 = param_2;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((allocator *)(param_1 + 1));
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
            ((__list_imp<void_const*,std::allocator<void_const*>> *)(param_1 + 1),
             *(undefined4 *)(param_3 + 8),param_3 + 4);
  return;
}


