// Original: addBackendService
// Cleaned: addBackendService
// Address: 0x0810C7A0


/* dice::matchmaking::HostMatchmaking::addBackendService(std::string const&, std::string const&,
   unsigned int, int) */

bool __thiscall
dice::matchmaking::HostMatchmaking::addBackendService
          (HostMatchmaking *this,string *param_1,string *param_2,uint param_3,int param_4)

{
  int iVar1;
  ServiceContainer *this_00;
  int *piVar2;
  
  this_00 = operator_new(0x14);
  ServiceContainer::ServiceContainer(this_00,param_1,(Matchmaking *)this,param_2,param_3,param_4);
  if (this_00 != (ServiceContainer *)0x0) {
    iVar1 = *(int *)(this + 0x10);
    piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = (int)this_00;
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return this_00 != (ServiceContainer *)0x0;
}

