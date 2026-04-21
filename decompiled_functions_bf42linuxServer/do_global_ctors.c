// Original: __do_global_ctors_aux
// Cleaned: global::ctors
// Address: 0x08663F00


undefined4 __do_global_ctors_aux(void)

{
  code *pcVar1;
  undefined **ppuVar2;
  undefined4 uStack_c;
  
  ppuVar2 = &PTR__GLOBAL__I_StatusMonitorImpl_posix_08711604;
  pcVar1 = (code *)PTR__GLOBAL__I_StatusMonitorImpl_posix_08711604;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return uStack_c;
}

