// Original: init
// Cleaned: init
// Address: 0x08239230


/* dice::ref2::world::PlayerControlObjectNetworkable::init(void*) */

int __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::init
          (PlayerControlObjectNetworkable *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  
  uVar1 = io::IID_INetworkableObject;
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  uVar1 = (**(code **)(*(int *)this + 8))(this,uVar1);
  *(undefined4 *)(this + 0x18) = uVar1;
  return 1;
}

