// Original: __tcf_26
// Cleaned: tcf::26
// Address: 0x08464C40


void __tcf_26(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)
           (dice::bf::menu::(anonymous_namespace)::ConsoleClass67::
            setArgFromString(int,std::string_const&)::arg + -0xc);
  LOCK();
  piVar2 = (int *)(dice::bf::menu::(anonymous_namespace)::ConsoleClass67::
                   setArgFromString(int,std::string_const&)::arg + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

