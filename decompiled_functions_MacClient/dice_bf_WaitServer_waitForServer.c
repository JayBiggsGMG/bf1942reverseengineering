/*
 * Program: Battlefield 1942
 * Function: dice::bf::WaitServer::waitForServer
 * Entry: 0040e93c
 * Naming: semantic
 */


/* dice::bf::WaitServer::waitForServer(std::string const&, float) */

undefined8 __thiscall
dice::bf::WaitServer::waitForServer(WaitServer *this,string *param_1,float param_2)

{
  undefined8 uVar1;
  int iVar2;
  void *pvVar3;
  double dVar4;
  
  dVar4 = (double)param_2;
  if (ref2::io::socketManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)this == 0) {
      iVar2 = (**(code **)(*ref2::io::socketManager + 0xc))(ref2::io::socketManager,param_1,0);
      *(int *)this = iVar2;
      if (iVar2 == 0) {
        close(this);
        return 0;
      }
    }
    *(float *)(this + 4) = (float)dVar4;
    *(float *)(this + 0xc) = 16.0;
    pvVar3 = operator_new__(0x5c0);
    *(void **)(this + 0x10) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      close(this);
    }
    *(undefined4 *)(this + 0x14) = 0;
    uVar1 = 1;
  }
  return uVar1;
}


