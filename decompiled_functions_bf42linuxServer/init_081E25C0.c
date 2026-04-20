// Original: init
// Cleaned: init
// Address: 0x081E25C0


/* dice::ref2::world::SimpleObject::init() */

int __thiscall dice::ref2::world::SimpleObject::init(SimpleObject *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  undefined4 uVar4;
  int iVar5;
  
  BPlayerObject<dice::ref2::world::IPlayerObject>::init
            ((BPlayerObject<dice::ref2::world::IPlayerObject> *)this,in_stack_ffffffe8);
  iVar1 = (**(code **)(*(int *)this + 8))(this,IID_IPlayerControlObject);
  if ((iVar1 == 0) && (piVar2 = *(int **)(this + 0x58), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
  }
  iVar1 = (**(code **)(*bf::game + 0xb0))(bf::game);
  if (((char)iVar1 != '\0') && (iVar1 = *(int *)(this + 0x50), iVar1 == 0)) {
    uVar4 = 0;
    iVar3 = iVar1;
    iVar5 = iVar1;
    piVar2 = (int *)getPortalMesh((world *)this,(IObject *)0x0,(IObject **)0x0);
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar4,iVar3,iVar5);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = (**(code **)(*portalManager + 0x1c))(portalManager,this,iVar3,iVar3);
      }
    }
  }
  piVar2 = (int *)(**(code **)(*(int *)this + 0x28))
                            (this,bf::ai::IID_IWeapon,bf::ai::IID_IWeapon,iVar1);
  iVar1 = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2);
  }
  return iVar1;
}

