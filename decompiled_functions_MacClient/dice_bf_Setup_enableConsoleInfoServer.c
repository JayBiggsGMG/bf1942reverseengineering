/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::enableConsoleInfoServer
 * Entry: 008c5860
 * Naming: semantic
 */


/* dice::bf::Setup::enableConsoleInfoServer() */

void __thiscall dice::bf::Setup::enableConsoleInfoServer(Setup *this)

{
  ref2::io::ConsoleInfoServer::setActive((ConsoleInfoServer *)((longlong)(int)this + 0x278),1);
  return;
}


