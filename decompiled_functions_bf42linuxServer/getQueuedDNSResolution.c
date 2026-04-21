// Original: getQueuedDNSResolution
// Cleaned: getQueuedDNSResolution
// Address: 0x08662E90


/* dice::bf::DNSResolver::getQueuedDNSResolution(std::string const&, std::string&, bool) */

undefined4
dice::bf::DNSResolver::getQueuedDNSResolution(string *param_1,string *param_2,bool param_3)

{
  undefined4 *puVar1;
  Mutex *this;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *local_13c [4];
  undefined4 *local_12c;
  undefined4 *local_11c;
  
  this = (Mutex *)getImpl();
  ref2::Mutex::lock(this);
  getImpl();
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::find((string *)local_13c);
  iVar2 = getImpl();
  puVar1 = *(undefined4 **)(iVar2 + 4);
  if (local_13c[0] == puVar1) {
    local_13c[0] = puVar1;
    if (param_3) {
      iVar2 = getImpl();
      puVar1 = (undefined4 *)**(undefined4 **)(iVar2 + 0x10);
      iVar2 = getImpl();
      local_13c[0] = *(undefined4 **)(iVar2 + 0x10);
      local_12c = puVar1;
      local_11c = local_13c[0];
      while ((local_12c != local_11c &&
             (iVar2 = std::string::compare((string *)(local_12c + 2)), iVar2 != 0))) {
        local_12c = (undefined4 *)*local_12c;
      }
      puVar1 = local_12c;
      iVar2 = getImpl();
      local_12c = *(undefined4 **)(iVar2 + 0x10);
      if (puVar1 == local_12c) {
        iVar4 = getImpl();
        iVar2 = *(int *)(iVar4 + 0x10);
        piVar5 = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                                  ((list<std::string,std::allocator<std::string>> *)(iVar4 + 0x10),
                                   param_1);
        *piVar5 = iVar2;
        piVar5[1] = *(int *)(iVar2 + 4);
        **(undefined4 **)(iVar2 + 4) = piVar5;
        *(int **)(iVar2 + 4) = piVar5;
      }
    }
    ref2::Mutex::unlock(this);
    uVar3 = 0;
  }
  else {
    local_13c[0] = puVar1;
    std::string::assign(param_2);
    ref2::Mutex::unlock(this);
    uVar3 = 1;
  }
  return uVar3;
}

