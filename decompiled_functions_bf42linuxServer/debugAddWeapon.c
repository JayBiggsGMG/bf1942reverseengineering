// Original: debugAddWeapon
// Cleaned: debugAddWeapon
// Address: 0x08274EC0


/* dice::ref2::world::BFSoldier::debugAddWeapon(std::string const&) */

void __thiscall dice::ref2::world::BFSoldier::debugAddWeapon(BFSoldier *this,string *param_1)

{
  void *__dest;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  void *__src;
  undefined4 uVar8;
  undefined4 local_160 [84];
  
  piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_1);
  if (piVar2 == (int *)0x0) {
    (**(code **)(*(int *)this + 0xd8))(this,0x40a00000);
  }
  else {
    iVar6 = 1;
    puVar4 = extraout_ECX;
    do {
      uVar7 = (**(code **)(*(int *)this + 0xf0))(this,iVar6,puVar4,puVar4);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      piVar3 = (int *)uVar7;
      puVar4 = extraout_ECX_00;
      if (piVar3 != (int *)0x0) {
        if (piVar3[0x1a] != 0) {
          (**(code **)(*io::networkManager + 0x24))
                    (io::networkManager,*(undefined2 *)(piVar3[0x1a] + 4),uVar8,uVar8);
        }
        (**(code **)(*piVar3 + 0x18))(piVar3);
        *(undefined4 *)(iVar6 * 4 + *(int *)(this + 0x3ac)) = 0xffffffff;
        puVar4 = extraout_ECX_01;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
    __dest = *(void **)(this + 0x110);
    local_160[0] = 0;
    if (*(int *)(this + 0x114) - (int)__dest >> 2 == 0) {
      puVar4 = local_160;
      uVar8 = 0;
      __src = *(void **)(this + 0x114);
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                      *)(this + 0x110),__src,0,puVar4);
    }
    else {
      __src = *(void **)(this + 0x114);
      uVar8 = 0;
      uVar5 = (int)__src - (int)__dest;
      memmove(__dest,__src,0);
      *(uint *)(this + 0x114) = *(int *)(this + 0x114) - (uVar5 & 0xfffffffc);
    }
    *(undefined4 *)(this + 0x408) = 0xffffffff;
    *(undefined4 *)(this + 0x3b8) = 0xffffffff;
    iVar6 = getRootParent((ICompositeObject *)this);
    piVar3 = *(int **)(iVar6 + 0x58);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(piVar3,__src,uVar8,puVar4);
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))(piVar2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))(piVar2);
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*(int *)this + 0xe4))(this,piVar3,0xffffffff,piVar3);
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IItemObject);
        if (piVar3 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar3 + 0x2c))(piVar3);
          (**(code **)(*(int *)this + 0x100))(this,(int)cVar1);
          (**(code **)(*piVar2 + 0x2c))(piVar2,2,0);
          uVar8 = (**(code **)(*piVar2 + 0x2c))(piVar2,0,1);
          if (piVar2[0x1a] != 0) {
            (**(code **)(*io::networkManager + 0x1c))(io::networkManager,piVar2[0x1a],uVar8,uVar8);
          }
          iVar6 = getRootParent((ICompositeObject *)this);
          piVar2 = *(int **)(iVar6 + 0x58);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x30))(piVar2);
          }
        }
      }
    }
  }
  return;
}

