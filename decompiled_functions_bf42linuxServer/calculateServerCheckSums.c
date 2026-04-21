// Original: calculateServerCheckSums
// Cleaned: calculateServerCheckSums
// Address: 0x0813A290


/* dice::bf::GameServer::calculateServerCheckSums() */

void __thiscall dice::bf::GameServer::calculateServerCheckSums(GameServer *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  *(undefined4 *)(this + 0x4a0) = CRC_BF1942;
  std::string::string((string *)local_2c,"Mods/BF1942/Archives/objects.rfa",local_3c);
  ref2::io::Crc32::calcFileCheckSum((string *)local_2c,(uint *)(this + 0x4a4),0,0);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  psVar3 = (string *)Setup::getCurrentModPath(setup);
  std::string::string((string *)local_4c,psVar3);
  strlen("/Archives/objects.rfa");
  std::string::append((char *)local_4c,0x8674243);
  ref2::io::Crc32::calcFileCheckSum((string *)local_4c,(uint *)(this + 0x4b0),0,0);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

