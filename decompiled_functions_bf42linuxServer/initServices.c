// Original: initServices
// Cleaned: initServices
// Address: 0x080C52A0


/* dice::bf::Setup::initServices(std::string const&, std::string const&, int) */

undefined4 __thiscall
dice::bf::Setup::initServices(Setup *this,string *param_1,string *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  Server *this_00;
  int **ppiVar3;
  int *piStack_170;
  undefined1 local_16c [304];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  ppiVar3 = (int **)local_16c;
  if (::(anonymous_namespace)::g_okToStartServices != '\0') {
    if (this[0x3be] != (Setup)0x0) {
      return 1;
    }
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_2c[0] = &DAT_0871273c;
    if (game != (int *)0x0) {
      piStack_170 = (int *)0x1;
      piVar2 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer,1);
      ppiVar3 = (int **)local_16c;
      if (piVar2 != (int *)0x0) {
        piStack_170 = piVar2;
        (**(code **)(*piVar2 + 0xf0))(local_3c,piVar2,piVar2);
        std::string::assign((string *)local_2c);
        LOCK();
        piVar2 = (int *)(local_3c[0] + -4);
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        ppiVar3 = &piStack_170;
        this_00 = operator_new(0x28);
        ref2::io::Server::Server(this_00,(string *)local_2c,param_3,param_1,param_2);
        *(Server **)(this + 0x1c8) = this_00;
        if (this_00 != (Server *)0x0) {
          ref2::io::Server::addService(*(Server **)(this + 0x1c8),(ServerService *)(this + 0x1cc));
          ref2::io::Server::addService(*(Server **)(this + 0x1c8),(ServerService *)(this + 0x1dc));
          ref2::io::Server::addService(*(Server **)(this + 0x1c8),(ServerService *)(this + 0x1ec));
          ref2::io::Server::addService(*(Server **)(this + 0x1c8),(ServerService *)logService);
          ref2::io::Server::run(*(Server **)(this + 0x1c8));
          this[0x3be] = (Setup)0x1;
          LOCK();
          piVar2 = (int *)(local_2c[0] + -4);
          iVar1 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (0 < iVar1) {
            return 1;
          }
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          return 1;
        }
      }
    }
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      *(Setup **)((int)ppiVar3 + -4) = this;
      *(Setup **)((int)ppiVar3 + -8) = this;
      *(undefined1 **)((int)ppiVar3 + -0xc) = local_16c;
      *(undefined1 **)((int)ppiVar3 + -0x10) = local_2c[0] + -0xc;
      *(undefined4 *)((int)ppiVar3 + -0x14) = 0x80c5314;
      std::string::_Rep::_M_destroy(*(allocator **)((int)ppiVar3 + -0x10));
    }
  }
  return 0;
}

