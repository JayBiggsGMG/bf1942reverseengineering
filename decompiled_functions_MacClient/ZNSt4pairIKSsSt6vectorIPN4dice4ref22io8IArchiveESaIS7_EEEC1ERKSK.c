/*
 * Program: Battlefield 1942
 * Function: __ZNSt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS7_EEEC1ERKSK_
 * Entry: 0084f0c4
 * Naming: semantic
 */


void __ZNSt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS7_EEEC1ERKSK_
               (string *param_1,string *param_2)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  
  std::string::string(param_1,param_2);
  uVar1 = *(uint *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar2 = *(uint *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (param_1 + 0xc,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,
             local_20);
  return;
}


