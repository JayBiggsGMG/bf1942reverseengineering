// Original: __tcf_14
// Cleaned: tcf::14
// Address: 0x08067D20


void __tcf_14(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)(dice::bf::gpmToString(dice::bf::GamePlayMode)::str_OBJECTIVEMODE + -0xc);
  LOCK();
  piVar2 = (int *)(dice::bf::gpmToString(dice::bf::GamePlayMode)::str_OBJECTIVEMODE + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

