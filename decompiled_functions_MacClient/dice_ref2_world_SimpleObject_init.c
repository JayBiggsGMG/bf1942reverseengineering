/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::init
 * Entry: 00194fa0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::init() */

void __thiscall dice::ref2::world::SimpleObject::init(SimpleObject *this)

{
  int iVar1;
  char cVar3;
  int *piVar2;
  
  BPlayerObject<dice::ref2::world::IPlayerObject>::init
            ((BPlayerObject<dice::ref2::world::IPlayerObject> *)this);
  iVar1 = (**(code **)(*(int *)this + 8))(this,&DAT_0000c4c5);
  if (iVar1 == 0) {
    if (*(int **)(this + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x58) + 0x2c))();
    }
  }
  cVar3 = (**(code **)(*bf::game + 0xb0))();
  if ((((cVar3 != '\0') && (*(int *)(this + 0x50) == 0)) &&
      (piVar2 = (int *)getPortalMesh((IObject *)this,(IObject **)0x0), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar2 + 0xc))(), iVar1 != 0)) {
    (**(code **)(*portalManager + 0x1c))(portalManager,this);
  }
  piVar2 = (int *)(**(code **)(*(int *)this + 0x20))(this,&DAT_00986f74,&DAT_00986f74);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x20))();
  }
  return;
}


