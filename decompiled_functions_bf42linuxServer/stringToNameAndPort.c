// Original: stringToNameAndPort
// Cleaned: stringToNameAndPort
// Address: 0x084460E0


/* dice::network::UDPSocket::stringToNameAndPort(std::string const&, std::string*, unsigned short*)
    */

undefined4 __thiscall
dice::network::UDPSocket::stringToNameAndPort
          (UDPSocket *this,string *param_1,string *param_2,ushort *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int local_3c [4];
  int local_2c [7];
  
  uVar5 = *(uint *)(*(int *)param_1 + -0xc);
  *param_3 = 0;
  iVar2 = *(int *)param_1;
  uVar6 = *(uint *)(iVar2 + -0xc);
  uVar3 = uVar6;
  do {
    uVar3 = uVar3 - 1;
    if ((int)uVar3 < 0) {
LAB_08446116:
      std::string::string((string *)local_3c,param_1,0,uVar5);
      std::string::assign(param_2);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      return 1;
    }
    if (*(char *)(iVar2 + -1 + uVar6) == ':') {
      if (*(uint *)(iVar2 + -0xc) < uVar6) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_2c,param_1,uVar6,0xffffffff);
      *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      uVar4 = __strtol_internal(local_2c[0],0,10,0);
      *param_3 = uVar4;
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      uVar5 = uVar3;
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      goto LAB_08446116;
    }
    uVar6 = uVar6 - 1;
  } while( true );
}

