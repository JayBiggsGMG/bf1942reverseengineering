// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x0816ACC0


/* dice::bf::BFSpawnPoint::immediateDestroy() */

void __regparm1 dice::bf::BFSpawnPoint::immediateDestroy(void)

{
  int in_stack_00000004;
  
  if (ref2::world::spawnPointManager != (int *)0x0) {
    (**(code **)(*ref2::world::spawnPointManager + 0x10))
              (ref2::world::spawnPointManager,in_stack_00000004 + 0x104);
  }
  ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy();
  return;
}

