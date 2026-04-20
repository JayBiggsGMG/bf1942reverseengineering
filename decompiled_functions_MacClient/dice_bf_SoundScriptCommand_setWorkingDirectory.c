/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::setWorkingDirectory
 * Entry: 003d43a0
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::setWorkingDirectory(std::string const&) */

void dice::bf::SoundScriptCommand::setWorkingDirectory(string *param_1)

{
  char cVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  
  std::string::assign((string *)&m_workingDirectory,param_1);
  uVar2 = (ulonglong)(LZCOUNT((uint)(m_workingDirectory._0_1_ >> 7)) << 0x20) >> 0x25;
  uVar3 = DAT_00a62244;
  if (uVar2 != 0) {
    uVar3 = m_workingDirectory._0_1_ & 0x7f;
  }
  iVar4 = DAT_00a62248;
  if (uVar2 != 0) {
    iVar4 = 0xa62241;
  }
  cVar1 = *(char *)(iVar4 + (uVar3 - 1));
  if ((cVar1 != '\\') && (cVar1 != '/')) {
    std::string::operator+=((string *)&m_workingDirectory,'/');
  }
  return;
}


