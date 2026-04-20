// Original: operator>>
// Cleaned: operator
// Address: 0x08069CC0


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::GamePlayMode&) */

istream * dice::bf::operator>>(istream *param_1,GamePlayMode *param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  *(undefined4 *)param_2 = 2;
  iVar2 = std::string::compare((char *)local_2c);
  if (iVar2 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  else {
    iVar2 = std::string::compare((char *)local_2c);
    if (iVar2 == 0) {
      *(undefined4 *)param_2 = 2;
    }
    else {
      iVar2 = std::string::compare((char *)local_2c);
      if (iVar2 == 0) {
        *(undefined4 *)param_2 = 3;
      }
      else {
        iVar2 = std::string::compare((char *)local_2c);
        if (iVar2 == 0) {
          *(undefined4 *)param_2 = 4;
        }
        else {
          uVar3 = std::string::compare((char *)local_2c);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          if ((int)uVar3 == 0) {
            *(undefined4 *)param_2 = 5;
          }
          else {
            std::string::string((string *)local_3c,"",local_13c);
            paVar5 = local_15c;
            puVar4 = &DAT_08663f96;
            std::string::string((string *)local_14c,"",paVar5);
            ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_3c,puVar4,paVar5,uVar6);
            std::operator<<(local_11c,"The game type is not defined and is not defult(=GPM_CQ).");
            ref2::Debug::~Debug(local_12c);
            LOCK();
            piVar1 = (int *)(local_14c[0] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
            }
            LOCK();
            piVar1 = (int *)(local_3c[0] + -4);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
            }
          }
        }
      }
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

