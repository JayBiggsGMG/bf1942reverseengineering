/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleInfoServer::isActive
 * Entry: 0029d58c
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleInfoServer::isActive() */

ConsoleInfoServer __thiscall dice::ref2::io::ConsoleInfoServer::isActive(ConsoleInfoServer *this)

{
  if (0 < *(int *)(this + 4)) {
    return this[0x14];
  }
  return (ConsoleInfoServer)0x0;
}


