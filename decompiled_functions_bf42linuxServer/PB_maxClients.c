// Original: PB_maxClients
// Cleaned: PB::maxClients
// Address: 0x080DF440


undefined4 PB_maxClients(void)

{
  return *(undefined4 *)(dice::bf::setup + 0x280);
}

