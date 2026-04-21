/*
 * Program: Battlefield 1942
 * Function: ThreadHANDLE::AddPendingIO
 * Entry: 00028d94
 * Naming: semantic
 */


/* ThreadHANDLE::AddPendingIO(MacPendingIO*) */

void __thiscall ThreadHANDLE::AddPendingIO(ThreadHANDLE *this,MacPendingIO *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x18);
  if (*(int *)(this + 0x18) != 0) {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x68);
    } while (iVar1 != 0);
    *(MacPendingIO **)(iVar2 + 0x68) = param_1;
    return;
  }
  *(MacPendingIO **)(this + 0x18) = param_1;
  return;
}


