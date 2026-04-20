/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::disableConsoleInfoServer
 * Entry: 008c5890
 * Naming: semantic
 */


/* dice::bf::Setup::disableConsoleInfoServer() */

void __thiscall dice::bf::Setup::disableConsoleInfoServer(Setup *this)

{
  ref2::io::ConsoleInfoServer::setActive((ConsoleInfoServer *)((longlong)(int)this + 0x278),0);
  return;
}


