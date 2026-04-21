/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::saveServerSettings
 * Entry: 008c55e4
 * Naming: semantic
 */


/* dice::bf::Setup::saveServerSettings() */

void __thiscall dice::bf::Setup::saveServerSettings(Setup *this)

{
  ServerSettings aSStack_160 [352];
  
  ServerSettings::ServerSettings(aSStack_160,(ServerSettings *)(this + 0x35c));
  saveServerSettings(this,aSStack_160);
  ServerSettings::~ServerSettings(aSStack_160);
  return;
}


