// Original: init
// Cleaned: init
// Address: 0x0819C7E0


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::init() */

int __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::init
          (BObject<dice::ref2::world::ICompositeObject> *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 extraout_ECX_00;
  
  piVar1 = *(int **)(this + 0x4c);
  this[0xd0] = (BObject<dice::ref2::world::ICompositeObject>)0x0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
    if ((uVar2 & 4) == 0) {
      (**(code **)(*(int *)this + 0x2c))(this,2,0,0);
    }
    uVar2 = (**(code **)(**(int **)(this + 0x4c) + 0x20))(*(int **)(this + 0x4c));
    if ((uVar2 & 2) == 0) {
      (**(code **)(*(int *)this + 0x2c))(this,0x800,0,0);
    }
    uVar2 = (**(code **)(**(int **)(this + 0x4c) + 0x20))(*(int **)(this + 0x4c));
    uVar3 = extraout_ECX;
    if ((uVar2 & 8) == 0) {
      (**(code **)(*(int *)this + 0x2c))(this,0x40,0,0);
      uVar3 = extraout_ECX_00;
    }
    in_EAX = (**(code **)(**(int **)(this + 0x4c) + 0x24))
                       (*(undefined4 *)(this + 0x4c),0x20,0,uVar3);
  }
  return in_EAX;
}

