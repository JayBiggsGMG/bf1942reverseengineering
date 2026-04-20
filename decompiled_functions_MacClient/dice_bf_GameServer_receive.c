/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::receive
 * Entry: 003eab2c
 * Naming: semantic
 */


/* dice::bf::GameServer::receive(int*) */

longlong __thiscall dice::bf::GameServer::receive(GameServer *this,int *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  uint local_20 [8];
  
  piVar1 = *(int **)(this + 0x1a4);
  if (piVar1 == (int *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1,*(undefined4 *)(this + 0x1ac),local_20);
    if ((lVar2 == 0) && (iVar3 = getClient((int)this), iVar3 != 0)) {
      ref2::io::BitStream::clear(*(BitStream **)(iVar3 + 0x80));
      ref2::io::BitStream::setByteSizeLimit(*(BitStream **)(iVar3 + 0x80),0);
      cVar4 = ref2::io::BitStream::set
                        (*(BitStream **)(iVar3 + 0x80),*(uchar **)(this + 0x1ac),local_20[0]);
      if (cVar4 == '\0') {
        lVar2 = 9;
      }
      else {
        ref2::io::BitStream::seekBits(*(BitStream **)(iVar3 + 0x80),0);
        ref2::io::BitStream::setMode(*(BitStream **)(iVar3 + 0x80),1);
      }
    }
  }
  return lVar2;
}


