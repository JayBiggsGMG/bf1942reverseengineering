// Original: queueDNSResolve
// Cleaned: queueDNSResolve
// Address: 0x08662DF0


/* dice::bf::DNSResolver::queueDNSResolve(std::string const&) */

void dice::bf::DNSResolver::queueDNSResolve(string *param_1)

{
  Mutex *this;
  int iVar1;
  int *piVar2;
  
  this = (Mutex *)getImpl();
  ref2::Mutex::lock(this);
  iVar1 = getImpl();
  iVar1 = *(int *)(iVar1 + 0x10);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if ((string *)(piVar2 + 2) != (string *)0x0) {
    std::string::string((string *)(piVar2 + 2),param_1);
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  ref2::Mutex::unlock(this);
  return;
}

