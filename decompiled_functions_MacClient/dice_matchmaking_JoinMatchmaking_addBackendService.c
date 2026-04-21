/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::addBackendService
 * Entry: 00266bf0
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::addBackendService(std::string const&) */

ulonglong __thiscall
dice::matchmaking::JoinMatchmaking::addBackendService(JoinMatchmaking *this,string *param_1)

{
  ServiceContainer *local_20;
  undefined1 auStack_1c [4];
  JoinMatchmaking *local_18 [6];
  
  local_20 = operator_new(0x1c);
  if (local_20 != (ServiceContainer *)0x0) {
    ServiceContainer::ServiceContainer(local_20,param_1,(Matchmaking *)this);
    local_18[0] = this + 0x24;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_1c,(longlong)(int)this + 0x20,local_18,&local_20);
  }
  return ((-ZEXT48(local_20) | ZEXT48(local_20)) << 0x20) >> 0x3f;
}


