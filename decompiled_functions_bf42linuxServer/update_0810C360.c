// Original: update
// Cleaned: update
// Address: 0x0810C360


/* dice::matchmaking::chat::Chat::update() */

void __thiscall dice::matchmaking::chat::Chat::update(Chat *this)

{
  if (*(int *)this == 0) {
    return;
  }
  chatThink();
  return;
}

