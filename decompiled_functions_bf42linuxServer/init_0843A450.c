// Original: init
// Cleaned: init
// Address: 0x0843A450


/* dice::ref2::io::NetServer::init(std::string const&, unsigned int, bool) */

int __thiscall dice::ref2::io::NetServer::init(NetServer *this,EVP_PKEY_CTX *ctx)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 in_stack_0000000c;
  NetServer in_stack_00000010;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_180;
  undefined4 local_17c;
  int local_16c [87];
  
  iVar3 = 6;
  if (socketManager != (int *)0x0) {
    cVar1 = (**(code **)*socketManager)(socketManager);
    iVar3 = 6;
    if (cVar1 != '\0') {
      *(undefined4 *)(this + 0xa8) = 0;
      gettimeofday((timeval *)(this + 0x98),(__timezone_ptr_t)0x0);
      *(undefined1 *)(*(int *)ctx + *(int *)(*(int *)ctx + -0xc)) = std::string::_Rep::_S_terminal;
      formatString((ref2 *)local_16c,"%s:%d",*(undefined4 *)ctx,in_stack_0000000c);
      uVar4 = (**(code **)(*socketManager + 0x10))(socketManager,local_16c,0);
      uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
      *(int *)(this + 0x70) = (int)uVar4;
      if ((int)uVar4 == 0) {
        (**(code **)(*(int *)this + 0x10))(this);
        LOCK();
        piVar5 = (int *)(local_16c[0] + -4);
        iVar3 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        iVar3 = 6;
      }
      else {
        piVar5 = local_16c;
        uVar7 = uVar6;
        std::string::assign((string *)(this + 0x100));
        *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0x70);
        *(undefined4 *)(this + 0x68) = in_stack_0000000c;
        pvVar2 = operator_new__(0x5c1);
        *(void **)(this + 100) = pvVar2;
        if (pvVar2 != (void *)0x0) {
          pvVar2 = operator_new__(0x5c1);
          *(void **)(this + 0x78) = pvVar2;
          if (pvVar2 != (void *)0x0) {
            *(undefined4 *)(this + 0x50) = 0;
            this[0xac] = in_stack_00000010;
            if ((in_stack_00000010 != (NetServer)0x0) &&
               (cVar1 = startReceiveThread(this), cVar1 == '\0')) {
              (**(code **)(*(int *)this + 0x10))(this,piVar5,uVar6,uVar7);
              LOCK();
              piVar5 = (int *)(local_16c[0] + -4);
              iVar3 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
              }
              return 9;
            }
            local_17c = *(undefined4 *)(*(int *)(this + 8) + 8);
            *(undefined4 *)(this + 0x14) = local_17c;
            local_180 = *(int *)(this + 0x4c) + -1;
            if (-1 < local_180) {
              do {
                piVar5 = *(int **)(this + 0x3c);
                if (piVar5 == (int *)(*(int *)(this + 0x44) + -4)) {
                  std::deque<int,std::allocator<int>>::_M_push_back_aux
                            ((deque<int,std::allocator<int>> *)(this + 0x24),&local_180);
                }
                else {
                  if (piVar5 != (int *)0x0) {
                    *piVar5 = local_180;
                  }
                  *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 4;
                }
                local_180 = local_180 + -1;
              } while (-1 < local_180);
            }
            this[0x7c] = (NetServer)0x1;
            LOCK();
            piVar5 = (int *)(local_16c[0] + -4);
            iVar3 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
            }
            return 0;
          }
        }
        LOCK();
        piVar5 = (int *)(local_16c[0] + -4);
        iVar3 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        iVar3 = 7;
      }
    }
  }
  return iVar3;
}

