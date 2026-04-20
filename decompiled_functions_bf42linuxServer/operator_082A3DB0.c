// Original: operator>>
// Cleaned: operator
// Address: 0x082A3DB0


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::ref2::world::CameraShakeTriggers&) */

istream * dice::ref2::world::operator>>(istream *param_1,CameraShakeTriggers *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  allocator local_cc [16];
  int local_bc [4];
  allocator local_ac [16];
  int local_9c [4];
  allocator local_8c [16];
  int local_7c [4];
  allocator local_6c [16];
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  std::string::string((string *)local_3c,"CstNoShake",local_4c);
  cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_3c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  if (cVar3 == '\0') {
    std::string::string((string *)local_5c,"CstExplosion",local_6c);
    cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_5c);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    if (cVar3 == '\0') {
      std::string::string((string *)local_7c,"CstMachinegun",local_8c);
      cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_7c);
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      if (cVar3 == '\0') {
        std::string::string((string *)local_9c,"CstHitShake",local_ac);
        cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_9c);
        LOCK();
        piVar1 = (int *)(local_9c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
        }
        if (cVar3 == '\0') {
          std::string::string((string *)local_bc,"CstDieShake",local_cc);
          cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_bc);
          LOCK();
          piVar1 = (int *)(local_bc[0] + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
          }
          if (cVar3 != '\0') {
            *(undefined4 *)param_2 = 3;
          }
        }
        else {
          *(undefined4 *)param_2 = 2;
        }
      }
      else {
        *(undefined4 *)param_2 = 1;
      }
    }
    else {
      *(undefined4 *)param_2 = 0;
    }
  }
  else {
    *(undefined4 *)param_2 = 0xffffffff;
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

