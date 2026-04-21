// Original: release
// Cleaned: release
// Address: 0x08165F70


/* dice::ref2::world::ScoreSystemModule::release() */

int __thiscall dice::ref2::world::ScoreSystemModule::release(ScoreSystemModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

