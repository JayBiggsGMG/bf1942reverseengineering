// Original: isActive
// Cleaned: isActive
// Address: 0x083F6880


/* dice::ref2::io::ConsoleInfoServer::isActive() */

ConsoleInfoServer __thiscall dice::ref2::io::ConsoleInfoServer::isActive(ConsoleInfoServer *this)

{
  ConsoleInfoServer CVar1;
  
  if (*(int *)(this + 4) < 1) {
    CVar1 = (ConsoleInfoServer)0x0;
  }
  else {
    CVar1 = this[0xc];
  }
  return CVar1;
}

