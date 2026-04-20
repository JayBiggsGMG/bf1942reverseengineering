/*
 * Program: Battlefield 1942
 * Function: dice::bf::WaitServer::~WaitServer
 * Entry: 0040e91c
 * Naming: semantic
 */


/* dice::bf::WaitServer::~WaitServer() */

void __thiscall dice::bf::WaitServer::~WaitServer(WaitServer *this)

{
  close(this);
  return;
}


