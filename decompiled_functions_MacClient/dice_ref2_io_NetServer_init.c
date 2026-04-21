/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::init
 * Entry: 002789a0
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::init(std::string const&, unsigned int, __bool8) */

undefined8 __thiscall
dice::ref2::io::NetServer::init(NetServer *this,byte *param_1,undefined8 param_3,NetServer param_4)

{
  undefined8 uVar1;
  char cVar4;
  int iVar2;
  void *pvVar3;
  ulong local_30;
  string asStack_2c [44];
  
  if (socketManager == (int *)0x0) {
    uVar1 = 6;
  }
  else {
    cVar4 = (**(code **)*socketManager)();
    if (cVar4 == '\0') {
      uVar1 = 6;
    }
    else {
      *(undefined4 *)(this + 200) = 0;
      _QueryPerformanceCounter(this + 0xb8);
      _QueryPerformanceFrequency(this + 0xc0);
      if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
        param_1 = param_1 + 1;
      }
      else {
        param_1 = *(byte **)(param_1 + 8);
      }
      formatString((char *)asStack_2c,"%s:%d",param_1,param_3);
      iVar2 = (**(code **)(*socketManager + 0x10))(socketManager,asStack_2c,0);
      *(int *)(this + 0x70) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*(int *)this + 0x10))(this);
        std::string::~string(asStack_2c);
        uVar1 = 6;
      }
      else {
        std::string::assign((string *)(this + 0x128),asStack_2c);
        *(int *)(this + 0x68) = (int)param_3;
        *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0x70);
        pvVar3 = operator_new__(0x5c1);
        *(void **)(this + 100) = pvVar3;
        if (pvVar3 == (void *)0x0) {
          std::string::~string(asStack_2c);
          uVar1 = 7;
        }
        else {
          pvVar3 = operator_new__(0x5c1);
          *(void **)(this + 0x78) = pvVar3;
          if (pvVar3 == (void *)0x0) {
            std::string::~string(asStack_2c);
            uVar1 = 7;
          }
          else {
            *(undefined4 *)(this + 0x50) = 0;
            this[0xcc] = param_4;
            if ((param_4 != (NetServer)0x0) && (cVar4 = startReceiveThread(this), cVar4 == '\0')) {
              (**(code **)(*(int *)this + 0x10))(this);
              std::string::~string(asStack_2c);
              return 9;
            }
            *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x10);
            local_30 = *(ulong *)(this + 0x4c);
            while (local_30 = local_30 - 1, -1 < (int)local_30) {
              std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
              push_back((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                        (this + 0x24),&local_30);
            }
            this[0x7c] = (NetServer)0x1;
            std::string::~string(asStack_2c);
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


