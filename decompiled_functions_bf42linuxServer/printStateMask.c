// Original: printStateMask
// Cleaned: printStateMask
// Address: 0x0814A730


/* dice::bf::printStateMask(dice::ref2::io::NetworkableStateMask&) */

void dice::bf::printStateMask(NetworkableStateMask *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

