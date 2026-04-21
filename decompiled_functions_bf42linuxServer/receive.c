// Original: receive
// Cleaned: receive
// Address: 0x0813E940


/* dice::bf::GameServer::receive(int*) */

int __thiscall dice::bf::GameServer::receive(GameServer *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_170 [88];
  
  iVar4 = 0;
  if (((*(int **)(this + 0x18c) != (int *)0x0) &&
      (iVar2 = (**(code **)(**(int **)(this + 0x18c) + 0x24))
                         (*(undefined4 *)(this + 0x18c),param_1,*(undefined4 *)(this + 0x194),
                          local_170), iVar4 = iVar2, iVar2 == 0)) &&
     (iVar3 = getClient((int)this), iVar3 != 0)) {
    ref2::io::BitStream::clear(*(BitStream **)(iVar3 + 0x90));
    ref2::io::BitStream::setByteSizeLimit(*(BitStream **)(iVar3 + 0x90),0);
    cVar1 = ref2::io::BitStream::set
                      (*(BitStream **)(iVar3 + 0x90),*(uchar **)(this + 0x194),local_170[0]);
    iVar4 = 9;
    if (cVar1 != '\0') {
      ref2::io::BitStream::seekBits(*(BitStream **)(iVar3 + 0x90),0,this,this);
      ref2::io::BitStream::setMode(*(BitStream **)(iVar3 + 0x90),1);
      iVar4 = iVar2;
    }
  }
  return iVar4;
}

