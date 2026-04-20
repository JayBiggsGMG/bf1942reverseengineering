/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::initChallengeString
 * Entry: 004110d8
 * Naming: semantic
 */


/* dice::bf::ClientConnection::initChallengeString(char const*) */

longlong __thiscall
dice::bf::ClientConnection::initChallengeString(ClientConnection *this,char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (char *)0x0) {
    iVar3 = 0;
    do {
      iVar2 = _rand();
      cVar1 = (char)(iVar2 >> 0x1f);
      iVar4 = iVar3 + 1;
      this[iVar3 + 0x138] =
           (ClientConnection)
           ((char)iVar2 +
            (((char)(iVar2 / 0x1a) + cVar1) - ((char)((char)(iVar2 / 0x1a000000) + cVar1) >> 7)) *
            -0x1a + 'a');
      iVar3 = iVar4;
    } while (iVar4 < 10);
    this[0x141] = (ClientConnection)0x0;
  }
  else {
    this[0x138] = (ClientConnection)*param_1;
    this[0x139] = *(ClientConnection *)(param_1 + 1);
    this[0x13a] = *(ClientConnection *)(param_1 + 2);
    this[0x13b] = *(ClientConnection *)(param_1 + 3);
    this[0x13c] = *(ClientConnection *)(param_1 + 4);
    this[0x13d] = *(ClientConnection *)(param_1 + 5);
    this[0x13e] = *(ClientConnection *)(param_1 + 6);
    this[0x13f] = *(ClientConnection *)(param_1 + 7);
    this[0x140] = *(ClientConnection *)(param_1 + 8);
    this[0x141] = *(ClientConnection *)(param_1 + 9);
  }
  return (longlong)(int)this + 0x138;
}


