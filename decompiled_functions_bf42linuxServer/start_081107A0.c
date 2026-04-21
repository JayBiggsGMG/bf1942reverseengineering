// Original: start
// Cleaned: start
// Address: 0x081107A0


/* dice::matchmaking::ase::ASEHost::start() */

void __thiscall dice::matchmaking::ase::ASEHost::start(ASEHost *this)

{
  int iVar1;
  
  if (this[0x14] == (ASEHost)0x0) {
    iVar1 = ASEQuery_initialize(*(undefined4 *)(*(int *)(this + 8) + 0x18),1,
                                *(undefined4 *)(this + 0xc));
    if (iVar1 == 0) {
      fprintf(stderr,"ASEHost.so error: %s\n",ASEQuery_error,0);
    }
    else {
      this[0x14] = (ASEHost)0x1;
    }
  }
  return;
}

