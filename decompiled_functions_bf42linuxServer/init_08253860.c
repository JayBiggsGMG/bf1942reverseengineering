// Original: init
// Cleaned: init
// Address: 0x08253860


/* dice::ref2::world::PhysicsEngine::init(dice::ref2::world::IObjectTemplate const*) */

int __thiscall dice::ref2::world::PhysicsEngine::init(PhysicsEngine *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  PhysicsNode local_ac [164];
  
  PhysicsNode::PhysicsNode(local_ac);
  iVar1 = (**(code **)(*(int *)ctx + 8))(ctx,0x8c230);
  *(uint *)(this + 0x9c) = iVar1 - 0x1b0U & (iVar1 == 0) - 1;
  return (int)this;
}

