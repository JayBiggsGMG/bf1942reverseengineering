// Original: lodSelectorTemplate_printScript
// Cleaned: lodSelectorTemplate::printScript
// Address: 0x08220C00


/* dice::ref2::world::lodSelectorTemplate_printScript() */

world * __thiscall dice::ref2::world::lodSelectorTemplate_printScript(world *this)

{
  char cVar1;
  IConsoleSaveable *pIVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  allocator local_4c [16];
  int local_3c [4];
  int *local_2c [7];
  
  pIVar2 = queryActiveLodSelectorTemplate<dice::ref2::io::IConsoleSaveable,&dice::ref2::io::IID_IConsoleSaveable>
                     ();
  if (pIVar2 != (IConsoleSaveable *)0x0) {
    local_2c[0] = (int *)0x0;
    piVar5 = io::CID_MemStream;
    uVar6 = extraout_EDX;
    uVar7 = extraout_EDX;
    cVar1 = SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream>::create
                      ((SmartItf<dice::ref2::io::IMemStream,&dice::ref2::io::IID_IMemStream> *)
                       local_2c,(uint)io::CID_MemStream);
    if (cVar1 != '\0') {
      piVar5 = local_2c[0];
      uVar6 = extraout_ECX;
      uVar7 = extraout_ECX;
      (**(code **)(*(int *)pIVar2 + 0xc))(pIVar2,local_2c[0],extraout_ECX,extraout_ECX);
      iVar3 = (**(code **)(*local_2c[0] + 0x30))(local_2c[0]);
      if (iVar3 != 0) {
        pcVar4 = (char *)(**(code **)(*local_2c[0] + 0x34))(local_2c[0]);
        std::string::string((string *)local_3c,pcVar4,local_4c);
        iVar3 = (**(code **)(*local_2c[0] + 0x30))(local_2c[0]);
        if (-1 < *(int *)(local_3c[0] + -4)) {
          std::string::_M_leak_hard();
        }
        *(undefined1 *)(iVar3 + local_3c[0]) = 0;
        std::string::string((string *)this,(string *)local_3c);
        LOCK();
        piVar5 = (int *)(local_3c[0] + -4);
        iVar3 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        if (local_2c[0] == (int *)0x0) {
          return this;
        }
        (**(code **)(*local_2c[0] + 4))(local_2c[0]);
        return this;
      }
    }
    if (local_2c[0] != (int *)0x0) {
      (**(code **)(*local_2c[0] + 4))(local_2c[0],piVar5,uVar6,uVar7);
    }
  }
  std::string::string((string *)this,"",local_4c);
  return this;
}

