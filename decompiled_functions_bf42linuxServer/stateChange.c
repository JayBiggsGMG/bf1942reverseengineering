// Original: stateChange
// Cleaned: stateChange
// Address: 0x0810CB50


/* dice::matchmaking::HostMatchmaking::stateChange() */

void __thiscall dice::matchmaking::HostMatchmaking::stateChange(HostMatchmaking *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 0x10);
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0x10); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(**(int **)(puVar1[2] + 0xc) + 0x10))(*(int **)(puVar1[2] + 0xc));
  }
  return;
}

