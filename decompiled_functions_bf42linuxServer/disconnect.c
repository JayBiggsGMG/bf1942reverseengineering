// Original: disconnect
// Cleaned: disconnect
// Address: 0x0810C340


/* dice::matchmaking::chat::Chat::disconnect() */

void __thiscall dice::matchmaking::chat::Chat::disconnect(Chat *this)

{
  if (*(int *)this == 0) {
    return;
  }
  chatDisconnect();
  return;
}

