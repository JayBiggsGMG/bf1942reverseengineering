// Original: __tcf_54
// Cleaned: tcf::54
// Address: 0x084C1490


void __tcf_54(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)
           (dice::bf::ai::(anonymous_namespace)::ConsoleClass343::
            setArgFromString(int,std::string_const&)::arg + -0xc);
  LOCK();
  piVar2 = (int *)(dice::bf::ai::(anonymous_namespace)::ConsoleClass343::
                   setArgFromString(int,std::string_const&)::arg + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

