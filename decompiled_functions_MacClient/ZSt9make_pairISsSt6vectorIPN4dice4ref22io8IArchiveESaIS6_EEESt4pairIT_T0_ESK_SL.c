/*
 * Program: Battlefield 1942
 * Function: __ZSt9make_pairISsSt6vectorIPN4dice4ref22io8IArchiveESaIS6_EEESt4pairIT_T0_ESK_SL_
 * Entry: 0084df80
 * Naming: semantic
 */


void __ZSt9make_pairISsSt6vectorIPN4dice4ref22io8IArchiveESaIS6_EEESt4pairIT_T0_ESK_SL_
               (string *param_1,string *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  
  std::string::string(param_1,param_2);
  uVar1 = param_3[1];
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar2 = *param_3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (param_1 + 0xc,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,
             local_20);
  return;
}


