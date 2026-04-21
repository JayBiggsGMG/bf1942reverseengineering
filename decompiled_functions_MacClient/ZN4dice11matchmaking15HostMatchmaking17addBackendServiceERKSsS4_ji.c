/*
 * Program: Battlefield 1942
 * Function: __ZN4dice11matchmaking15HostMatchmaking17addBackendServiceERKSsS4_ji
 * Entry: 002664e0
 * Naming: semantic
 */


ulonglong __ZN4dice11matchmaking15HostMatchmaking17addBackendServiceERKSsS4_ji
                    (longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  ServiceContainer *local_30;
  undefined1 auStack_2c [4];
  int local_28 [10];
  
  local_30 = operator_new(0x1c);
  if (local_30 != (ServiceContainer *)0x0) {
    dice::matchmaking::ServiceContainer::ServiceContainer
              (local_30,param_2,param_1,param_3,param_4,param_5);
    local_28[0] = (int)param_1 + 0x24;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_2c,param_1 + 0x20,local_28,&local_30);
  }
  return ((-ZEXT48(local_30) | ZEXT48(local_30)) << 0x20) >> 0x3f;
}


