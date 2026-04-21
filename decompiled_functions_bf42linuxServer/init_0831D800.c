// Original: init
// Cleaned: init
// Address: 0x0831D800


/* dice::ref2::world::PlayerControlObject::init() */

int __thiscall
dice::ref2::world::PlayerControlObject::init(PlayerControlObject *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_ECX_01;
  IObject *in_stack_ffffffb8;
  int *local_1c;
  
  SimpleObject::init((SimpleObject *)this,(EVP_PKEY_CTX *)in_stack_ffffffb8);
  if (*(int *)(this + 0x50) == 0) {
    postInitPcoId((world *)this,in_stack_ffffffb8);
    postInitCameras((IObject *)this);
    findPlayerControlObjects((IObject *)this,(map *)(this + 0x134));
    findSpawnPoints((IObject *)this,(vector *)(this + 0x160));
  }
  collectWeapons((IPlayerControlObject *)(this + 0x104));
  findPlayerInputObjects((IObject *)this,(list *)(this + 0x14c));
  local_1c = (int *)**(int **)(this + 0x14c);
  uVar4 = extraout_ECX;
  if (local_1c != *(int **)(this + 0x14c)) {
    do {
      iVar2 = *(int *)(local_1c[2] + 0x48);
      iVar1 = *(int *)(this + 0x150);
      piVar3 = (int *)std::
                      __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = iVar2;
      }
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      local_1c = (int *)*local_1c;
      uVar4 = extraout_ECX_01;
    } while (local_1c != (int *)*(int *)(this + 0x14c));
  }
  piVar3 = *(int **)(this + 0x58);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(piVar3);
    uVar4 = extraout_ECX_00;
  }
  iVar2 = (**(code **)(*objectManager + 0x88))(objectManager,this,uVar4,uVar4);
  return iVar2;
}

