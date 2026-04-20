// Original: init
// Cleaned: init
// Address: 0x0828AB00


/* dice::ref2::world::ControlPoint::init() */

int __thiscall dice::ref2::world::ControlPoint::init(ControlPoint *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  uVar1 = (**(code **)(*objectManager + 0x78))(objectManager,this);
  *(undefined4 *)(this + 0x180) = uVar1;
  setTeamGeometry(this);
  iVar2 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
  iVar3 = 0;
  if ((iVar2 != 0) && (iVar3 = 0, *(int *)(this + 0x174) != 0)) {
    iVar3 = control(this,0);
  }
  return iVar3;
}

