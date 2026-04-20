// Original: init
// Cleaned: init
// Address: 0x085C26A0


/* dice::bf::ai::BBPGotoWaypointSoldier::init(dice::bf::ai::Bot*) */

int __thiscall
dice::bf::ai::BBPGotoWaypointSoldier::init(BBPGotoWaypointSoldier *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  return iVar1;
}

