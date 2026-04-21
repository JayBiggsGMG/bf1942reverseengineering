// Original: ServerGetAddress
// Cleaned: ServerGetAddress
// Address: 0x08116B30


void ServerGetAddress(in_addr_t *param_1)

{
  inet_ntoa((in_addr)*param_1);
  return;
}

