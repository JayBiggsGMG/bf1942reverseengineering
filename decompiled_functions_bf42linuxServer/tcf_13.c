// Original: __tcf_13
// Cleaned: tcf::13
// Address: 0x08067CE0


void __tcf_13(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)(dice::bf::gpmToString(dice::bf::GamePlayMode)::str_COOP + -0xc);
  LOCK();
  piVar2 = (int *)(dice::bf::gpmToString(dice::bf::GamePlayMode)::str_COOP + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

