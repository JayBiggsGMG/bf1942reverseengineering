// Original: listAllVehicles
// Cleaned: listAllVehicles
// Address: 0x084590F0


/* dice::ref2::tool::ObjectTemplateAdm::listAllVehicles() */

ObjectTemplateAdm * __thiscall
dice::ref2::tool::ObjectTemplateAdm::listAllVehicles(ObjectTemplateAdm *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar4;
  int *local_2c;
  
  iVar2 = world::objectTemplateManager;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  local_2c = (int *)**(int **)(iVar2 + 0x24);
  piVar4 = *(int **)(iVar2 + 0x24);
  if (local_2c != piVar4) {
    do {
      piVar1 = (int *)local_2c[2];
      if ((piVar1 != (int *)0x0) &&
         (iVar3 = (**(code **)(*piVar1 + 8))
                            (piVar1,world::IID_IPlayerControlObjectTemplate,in_ECX,in_ECX,piVar4),
         in_ECX = extraout_ECX, iVar3 != 0)) {
        (**(code **)(*piVar1 + 0x14))(piVar1);
        std::string::append((string *)this);
        strlen("\n");
        std::string::append((char *)this,0x866489b);
        in_ECX = extraout_ECX_00;
      }
      local_2c = (int *)*local_2c;
      piVar4 = *(int **)(iVar2 + 0x24);
    } while (local_2c != piVar4);
  }
  return this;
}

