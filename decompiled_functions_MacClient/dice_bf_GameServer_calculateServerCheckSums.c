/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::calculateServerCheckSums
 * Entry: 003e6b0c
 * Naming: semantic
 */


/* dice::bf::GameServer::calculateServerCheckSums() */

void __thiscall dice::bf::GameServer::calculateServerCheckSums(GameServer *this)

{
  char *pcVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(asStack_40,"BF1942.exe");
  ref2::io::Crc32::calcFileCheckSum(asStack_40,(uint *)(this + 0x4f8),0,0);
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"Mods/BF1942/Archives/objects.rfa");
  ref2::io::Crc32::calcFileCheckSum(asStack_34,(uint *)(this + 0x4fc),0,0);
  std::string::~string(asStack_34);
  pcVar1 = (char *)Setup::getCurrentModPath(setup);
  std::operator+(asStack_28,pcVar1);
  ref2::io::Crc32::calcFileCheckSum(asStack_28,(uint *)(this + 0x508),0,0);
  std::string::~string(asStack_28);
  return;
}


