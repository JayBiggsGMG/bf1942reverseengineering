// Original: setMaxNrOfPlayers
// Cleaned: setMaxNrOfPlayers
// Address: 0x0815A800


/* dice::bf::GameServer::setMaxNrOfPlayers(int) */

void __thiscall dice::bf::GameServer::setMaxNrOfPlayers(GameServer *this,int param_1)

{
  int iVar1;
  undefined2 in_FPUControlWord;
  
  iVar1 = (int)ROUND((float)param_1 * *(float *)(this + 0x2c4));
  *(int *)(this + 0x1c) = iVar1;
  if (0x40 < iVar1) {
    *(undefined4 *)(this + 0x1c) = 0x40;
  }
  (**(code **)(**(int **)(this + 0x18c) + 0x4c))
            (*(undefined4 *)(this + 0x18c),*(undefined4 *)(this + 0x1c),iVar1,iVar1,iVar1,
             CONCAT22(in_FPUControlWord,CONCAT11(0xc,(char)in_FPUControlWord)));
  return;
}

