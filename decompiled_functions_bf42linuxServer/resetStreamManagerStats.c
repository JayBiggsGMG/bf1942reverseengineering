// Original: resetStreamManagerStats
// Cleaned: resetStreamManagerStats
// Address: 0x0811D120


/* dice::bf::ClientConnection::resetStreamManagerStats() */

void __thiscall dice::bf::ClientConnection::resetStreamManagerStats(ClientConnection *this)

{
  undefined4 *puVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < (uint)(*(int *)(this + 0x6c) - *(int *)(this + 0x68) >> 4);
      uVar2 = uVar2 + 1) {
    puVar1 = (undefined4 *)(uVar2 * 0x10 + *(int *)(this + 0x68));
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}

