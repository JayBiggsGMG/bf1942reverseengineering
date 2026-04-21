// Original: __tcf_43
// Cleaned: tcf::43
// Address: 0x082BB250


void __tcf_43(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)
           (dice::ref2::world::(anonymous_namespace)::ConsoleClass476::
            setArgFromString(int,std::string_const&)::arg + -0xc);
  LOCK();
  piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::ConsoleClass476::
                   setArgFromString(int,std::string_const&)::arg + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

