// Original: waitForServer
// Cleaned: waitForServer
// Address: 0x08164930


/* dice::bf::WaitServer::waitForServer(std::string const&, float) */

undefined4 __thiscall
dice::bf::WaitServer::waitForServer(WaitServer *this,string *param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  string *in_stack_fffffe98;
  
  uVar1 = 0;
  if (ref2::io::socketManager != (int *)0x0) {
    if (*(int *)this == 0) {
      iVar2 = (**(code **)(*ref2::io::socketManager + 0xc))(ref2::io::socketManager,param_1,0,0);
      *(int *)this = iVar2;
      in_stack_fffffe98 = param_1;
      if (iVar2 == 0) {
        close(this,(int)param_1);
        return 0;
      }
    }
    *(float *)(this + 4) = param_2;
    *(undefined4 *)(this + 0xc) = 0x41800000;
    pvVar3 = operator_new__(0x5c0);
    *(void **)(this + 0x10) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      close(this,(int)in_stack_fffffe98);
    }
    *(undefined4 *)(this + 0x14) = 0;
    uVar1 = 1;
  }
  return uVar1;
}

