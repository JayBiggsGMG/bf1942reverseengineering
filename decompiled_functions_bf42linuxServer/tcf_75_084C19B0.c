// Original: __tcf_75
// Cleaned: tcf::75
// Address: 0x084C19B0


void __tcf_75(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)
           (dice::bf::ai::(anonymous_namespace)::ConsoleClass473::
            setArgFromString(int,std::string_const&)::arg + -0xc);
  LOCK();
  piVar2 = (int *)(dice::bf::ai::(anonymous_namespace)::ConsoleClass473::
                   setArgFromString(int,std::string_const&)::arg + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

