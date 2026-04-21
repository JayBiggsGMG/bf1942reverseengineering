// Original: update
// Cleaned: update
// Address: 0x0810C760


/* dice::matchmaking::HostMatchmaking::update() */

void __thiscall dice::matchmaking::HostMatchmaking::update(HostMatchmaking *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 0x10);
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0x10); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    ServiceContainer::update((ServiceContainer *)puVar1[2]);
  }
  return;
}

