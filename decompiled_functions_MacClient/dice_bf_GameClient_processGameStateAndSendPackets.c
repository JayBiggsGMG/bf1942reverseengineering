/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::processGameStateAndSendPackets
 * Entry: 0040d404
 * Naming: semantic
 */


/* dice::bf::GameClient::processGameStateAndSendPackets(int, float) */

void __thiscall
dice::bf::GameClient::processGameStateAndSendPackets(GameClient *this,int param_1,float param_2)

{
  int *piVar1;
  BitStream *this_00;
  char cVar3;
  int iVar2;
  double dVar4;
  __bool8 a_Stack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  dVar4 = (double)param_2;
  piVar1 = *(int **)(this + 0x148);
  if (piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar1 + 100))(piVar1,&local_2c);
    if (cVar3 != '\0') {
      *(undefined4 *)(*(int *)(this + 0x124) + 0x144) = local_2c;
    }
    while( true ) {
      cVar3 = (**(code **)(**(int **)(this + 0x148) + 0x28))(*(int **)(this + 0x148),a_Stack_30);
      if (cVar3 == '\0') break;
      cVar3 = ClientConnection::handlePacketStatusNotification
                        (*(ClientConnection **)(this + 0x124),a_Stack_30);
      if (cVar3 == '\0') {
        (**(code **)(**(int **)(this + 0x148) + 0x18))(*(int **)(this + 0x148),0xd);
      }
    }
    *(float *)(*(int *)(this + 0x124) + 0x14) =
         (float)((double)*(float *)(*(int *)(this + 0x124) + 0x14) - dVar4);
    if ((*(float *)(*(ClientConnection **)(this + 0x124) + 0x14) <= 0.0) ||
       ((0 < param_1 &&
        (iVar2 = ClientConnection::getConnectionType(*(ClientConnection **)(this + 0x124)),
        iVar2 != 0)))) {
      local_28 = 0x43300000;
      uStack_24 = *(uint *)(*(int *)(this + 0x124) + 0xc) ^ 0x80000000;
      *(float *)(*(int *)(this + 0x124) + 0x14) =
           1.0 / (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
      ClientConnection::transmitMsgs(*(ClientConnection **)(this + 0x124));
      this_00 = *(BitStream **)(*(int *)(this + 0x124) + 0x7c);
      iVar2 = ref2::io::BitStream::getByteSize(this_00);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(**(int **)(this + 0x148) + 0x20))(*(int **)(this + 0x148),this_00,0);
        if (iVar2 == 0) {
          *(undefined1 *)(*(int *)(this + 0x124) + 0x78) = 0;
          *(undefined4 *)(this + 0x118) = 0;
          if (*(char *)(setup + 0x223) != '\0') {
            if (ref2::io::NetworkableStats::m_outPacketGraph == (undefined4 *)0x0) {
              ref2::io::NetworkableStats::initGraphs();
            }
            uStack_24 = ref2::io::BitStream::getBitSize(this_00);
            local_28 = 0x43300000;
            (**(code **)*ref2::io::NetworkableStats::m_outPacketGraph)
                      ((double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0))
            ;
          }
        }
        else if (iVar2 == 0xf) {
          *(undefined1 *)(*(int *)(this + 0x124) + 0x78) = 1;
          *(undefined4 *)(this + 0x118) = 1;
        }
      }
    }
    (**(code **)(**(int **)(this + 0x148) + 0x24))();
  }
  return;
}


