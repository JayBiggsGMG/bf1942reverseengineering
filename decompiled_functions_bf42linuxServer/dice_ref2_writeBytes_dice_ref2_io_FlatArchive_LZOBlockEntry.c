// Original: writeBytes<dice::ref2::io::FlatArchive::LZOBlockEntry>
// Cleaned: FlatArchive::LZOBlockEntry
// Address: 0x0842CE70


/* void 
   dice::ref2::io::writeBytes<dice::ref2::io::FlatArchive::LZOBlockEntry>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > const&) */

void dice::ref2::io::writeBytes<dice::ref2::io::FlatArchive::LZOBlockEntry>
               (IStream *param_1,vector *param_2)

{
  int iVar1;
  size_t in_stack_fffffe9c;
  
  iVar1 = *(int *)(param_2 + 4) - *(int *)param_2 >> 2;
  write((int)param_1,(void *)(iVar1 * -0x55555555),in_stack_fffffe9c);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)param_2,iVar1 * 4);
  return;
}

