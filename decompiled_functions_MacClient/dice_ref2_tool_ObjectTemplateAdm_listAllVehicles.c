/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::listAllVehicles
 * Entry: 00214330
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::listAllVehicles() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::listAllVehicles(ObjectTemplateAdm *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  iVar3 = world::objectTemplateManager;
  for (iVar1 = *(int *)(world::objectTemplateManager + 0x2c); iVar1 != iVar3 + 0x28;
      iVar1 = *(int *)(iVar1 + 4)) {
    piVar2 = *(int **)(iVar1 + 8);
    if ((piVar2 != (int *)0x0) &&
       (iVar4 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c4), iVar4 != 0)) {
      (**(code **)(*piVar2 + 0x14))(piVar2);
      std::string::append((string *)this);
      std::string::append((string *)this,"\n");
    }
  }
  return;
}


