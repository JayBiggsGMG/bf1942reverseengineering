/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::processReceivedPackets
 * Entry: 0040cdbc
 * Naming: semantic
 */


/* dice::bf::GameClient::processReceivedPackets(float) */

void dice::bf::GameClient::processReceivedPackets(float param_1)

{
  char cVar1;
  BitStream *this;
  int *piVar2;
  GameEventManager *this_00;
  DownloadManager *this_01;
  GameClient *this_02;
  int iVar3;
  uint uVar4;
  int iVar5;
  GameEvent *pGVar6;
  int iVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  
  this_02 = (GameClient *)FUN_007a44c8((double)param_1);
  local_90 = 0x43300000;
  local_88 = 0x43300000;
  dVar12 = 4503601774854144.0;
  dVar9 = 0.0;
  dVar10 = 4503599627370496.0;
  dVar11 = 1.0;
  this_02[0x1e0] = (GameClient)0x0;
  uVar8 = 0;
  do {
    this = *(BitStream **)(*(int *)(this_02 + 0x124) + 0x80);
    ref2::io::BitStream::clear(this);
    ref2::io::BitStream::setByteSizeLimit(this,0);
    iVar3 = (**(code **)(**(int **)(this_02 + 0x148) + 0x30))(*(int **)(this_02 + 0x148),this);
    ref2::io::BitStream::seekBits(this,0);
    ref2::io::BitStream::setMode(this,1);
    switch(iVar3) {
    case 0:
      DAT_00a63624 = (float)dVar9;
      DAT_00a63628 = (float)dVar9;
      DAT_00a6362c = (float)dVar9;
      DAT_00a63630 = (float)dVar9;
      DAT_00a63634 = (float)dVar9;
      if (*(char *)(setup + 0x223) != '\0') {
        if (ref2::io::NetworkableStats::m_inPacketGraph == (undefined4 *)0x0) {
          ref2::io::NetworkableStats::initGraphs();
        }
        uStack_8c = ref2::io::BitStream::getBitSize(this);
        (**(code **)*ref2::io::NetworkableStats::m_inPacketGraph)
                  ((double)(float)((double)CONCAT44(local_90,uStack_8c) - dVar10));
      }
      ClientConnection::processReceivedPacket(*(ClientConnection **)(this_02 + 0x124));
      iVar7 = *(int *)(this_02 + 0x124);
      piVar2 = *(int **)(iVar7 + 0x1c);
      if ((piVar2 != (int *)0x0) &&
         (uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2),
         (((ulonglong)*(byte *)(iVar7 + 0x68) << 0x20) >> 0x21 & 0x3f &
         (ulonglong)(uint)(1 << (uVar4 & 0x3f))) != 0)) {
        (**(code **)(*piVar2 + 0x14))(piVar2,this);
        uStack_84 = piVar2[1] ^ 0x80000000;
        dVar13 = (double)(float)((double)(CONCAT44(local_88,piVar2[1]) ^ 0x80000000) - dVar12);
        iVar5 = (**(code **)(*piVar2 + 0xc))(piVar2);
        (&DAT_00a63624)[iVar5] = (float)dVar13;
      }
      this_00 = *(GameEventManager **)(*(int *)(this_02 + 0x124) + 0x20);
      if ((this_00 != (GameEventManager *)0x0) &&
         (uVar4 = (**(code **)(*(int *)this_00 + 0xc))(this_00),
         (((ulonglong)*(byte *)(iVar7 + 0x68) << 0x20) >> 0x21 & 0x3f &
         (ulonglong)(uint)(1 << (uVar4 & 0x3f))) != 0)) {
        (**(code **)(*(int *)this_00 + 0x14))(this_00,this);
        uStack_8c = *(uint *)(this_00 + 4) ^ 0x80000000;
        dVar13 = (double)(float)((double)(CONCAT44(local_90,*(uint *)(this_00 + 4)) ^ 0x80000000) -
                                dVar12);
        iVar5 = (**(code **)(*(int *)this_00 + 0xc))(this_00);
        (&DAT_00a63624)[iVar5] = (float)dVar13;
        while (pGVar6 = (GameEvent *)GameEventManager::getNextRcvdEvent(this_00),
              pGVar6 != (GameEvent *)0x0) {
          handleGameEventManagerEvent(this_02,pGVar6);
          if (pGVar6 != (GameEvent *)0x0) {
            (**(code **)(*(int *)pGVar6 + 8))(pGVar6);
          }
        }
      }
      if (*(int *)(this_02 + 0x124) == 0) goto LAB_0040d3ec;
      piVar2 = *(int **)(*(int *)(this_02 + 0x124) + 0x24);
      if ((piVar2 != (int *)0x0) &&
         (uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2),
         (((ulonglong)*(byte *)(iVar7 + 0x68) << 0x20) >> 0x21 & 0x3f &
         (ulonglong)(uint)(1 << (uVar4 & 0x3f))) != 0)) {
        (**(code **)(*piVar2 + 0x14))(piVar2,this);
        uStack_84 = piVar2[1] ^ 0x80000000;
        dVar13 = (double)(float)((double)(CONCAT44(local_88,piVar2[1]) ^ 0x80000000) - dVar12);
        iVar5 = (**(code **)(*piVar2 + 0xc))(piVar2);
        (&DAT_00a63624)[iVar5] = (float)dVar13;
        cVar1 = *(char *)(piVar2 + 0x44);
        *(undefined1 *)(piVar2 + 0x44) = 0;
        if ((cVar1 != '\0') && (*(int *)(this_02 + 0x140) != 0)) {
          *(float *)(*(int *)(this_02 + 0x140) + 0x19c) = (float)dVar11;
        }
      }
      this_01 = *(DownloadManager **)(*(int *)(this_02 + 0x124) + 0x28);
      if ((this_01 != (DownloadManager *)0x0) &&
         (uVar4 = (**(code **)(*(int *)this_01 + 0xc))(this_01),
         (((ulonglong)*(byte *)(iVar7 + 0x68) << 0x20) >> 0x21 & 0x3f &
         (ulonglong)(uint)(1 << (uVar4 & 0x3f))) != 0)) {
        (**(code **)(*(int *)this_01 + 0x14))(this_01,this);
        uStack_8c = *(uint *)(this_01 + 4) ^ 0x80000000;
        dVar13 = (double)(float)((double)(CONCAT44(local_90,*(uint *)(this_01 + 4)) ^ 0x80000000) -
                                dVar12);
        iVar7 = (**(code **)(*(int *)this_01 + 0xc))(this_01);
        (&DAT_00a63624)[iVar7] = (float)dVar13;
        while (pGVar6 = (GameEvent *)DownloadManager::getNextRcvdEvent(this_01),
              pGVar6 != (GameEvent *)0x0) {
          handleDownloadManagerEvent(this_02,pGVar6);
          if (pGVar6 != (GameEvent *)0x0) {
            (**(code **)(*(int *)pGVar6 + 8))(pGVar6);
          }
        }
      }
      if (*(char *)(setup + 0x223) != '\0') {
        if (ref2::io::NetworkableStats::m_rcvdMngrGraph == (undefined4 *)0x0) {
          ref2::io::NetworkableStats::initGraphs();
        }
        (**(code **)*ref2::io::NetworkableStats::m_rcvdMngrGraph)
                  (ref2::io::NetworkableStats::m_rcvdMngrGraph,&DAT_00a63624);
        ref2::io::NetworkableStats::getBitsReadLastFrame((float *)&DAT_00a635e8,0xf);
        (**(code **)*ref2::io::NetworkableStats::m_rcvdGhostGraph)
                  (ref2::io::NetworkableStats::m_rcvdGhostGraph,&DAT_00a635e8);
      }
      break;
    case 10:
    case 0xd:
      this_02[0x1e0] = (GameClient)0x1;
      break;
    case 0x13:
      this_02[0x1e0] = (GameClient)0x1;
      uVar8 = 3;
      break;
    case 0x14:
      this_02[0x1e0] = (GameClient)0x1;
      uVar8 = 2;
      break;
    case 0x15:
      this_02[0x1e0] = (GameClient)0x1;
      uVar8 = 4;
      break;
    case 0x16:
      this_02[0x1e0] = (GameClient)0x1;
      uVar8 = 5;
      break;
    case 0x19:
      this_02[0x1c4] = (GameClient)0x1;
      this_02[0x1e0] = (GameClient)0x1;
      break;
    case 0x1a:
      this_02[0x1e0] = (GameClient)0x1;
      uVar8 = 9;
      break;
    case 0x1b:
      this_02[0x1e0] = (GameClient)0x1;
      uVar8 = 10;
    }
  } while (iVar3 != 8);
  if (this_02[0x1e0] != (GameClient)0x0) {
    if ((*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') &&
       (this_02[0x1c4] == (GameClient)0x0)) {
      BfMenu::disableChatBox(bfMenu);
      *(undefined1 *)(*(int *)(menu::menuManager + 0x24) + 0x20) = 0;
      std::string::string(asStack_c0,"DISCONNECTED_FROM_SERVER");
      ref2::Locale::getWideLocale(asStack_b4);
      BfMenu::outputGameInfoMessage(bfMenu,asStack_b4,0);
      std::wstring::~wstring((wstring *)asStack_b4);
      std::string::~string(asStack_c0);
      std::string::string(asStack_a8,"GAME_MESSAGE_DISCONNECTED");
      ref2::Locale::getWideLocale(asStack_9c);
      BfMenu::outputDisconnectMessage(bfMenu,asStack_9c);
      std::wstring::~wstring((wstring *)asStack_9c);
      std::string::~string(asStack_a8);
    }
    else {
      BfMenu::clearDisconnectMessage(bfMenu);
    }
    if (*(int *)(this_02 + 0x22c) == 0) {
      (**(code **)(*(int *)this_02 + 0x164))(this_02,uVar8);
    }
    else {
      (**(code **)(*(int *)this_02 + 0x164))(this_02);
      *(undefined4 *)(this_02 + 0x22c) = 0;
    }
  }
LAB_0040d3ec:
  FUN_007a4514();
  return;
}


