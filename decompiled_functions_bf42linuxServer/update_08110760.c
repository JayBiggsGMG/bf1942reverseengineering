// Original: update
// Cleaned: update
// Address: 0x08110760


/* dice::matchmaking::ase::ASEHost::update() */

void __regparm2 dice::matchmaking::ase::ASEHost::update(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (*(char *)(in_stack_00000004 + 0x14) != '\0') {
    iVar1 = ASEQuery_check();
    if (iVar1 == 0) {
      fprintf(stderr,"ASEHost.so error: %s\n",ASEQuery_error,0);
    }
  }
  return;
}

