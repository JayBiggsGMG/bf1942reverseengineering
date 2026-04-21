// Original: initChallengeString
// Cleaned: initChallengeString
// Address: 0x0811D2F0


/* dice::bf::ClientConnection::initChallengeString(char const*) */

ClientConnection * __thiscall
dice::bf::ClientConnection::initChallengeString(ClientConnection *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    iVar2 = 0;
    do {
      iVar1 = rand();
      this[iVar2 + 0x148] = (ClientConnection)((char)(iVar1 % 0x1a) + 'a');
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    this[0x151] = (ClientConnection)0x0;
  }
  else {
    iVar2 = 0;
    do {
      this[iVar2 + 0x148] = *(ClientConnection *)(param_1 + iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
  }
  return this + 0x148;
}

