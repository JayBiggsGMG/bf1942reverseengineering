// Original: writeBytes<unsigned_char>
// Cleaned: unsigned::char
// Address: 0x083C93B0


/* void dice::ref2::io::writeBytes<unsigned char>(dice::ref2::io::IStream*, std::vector<unsigned
   char, std::allocator<unsigned char> > const&) */

void dice::ref2::io::writeBytes<unsigned_char>(IStream *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  size_t in_stack_fffffe9c;
  
  iVar1 = *(int *)param_2;
  iVar2 = *(int *)(param_2 + 4);
  write((int)param_1,(void *)(iVar2 - iVar1),in_stack_fffffe9c);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)param_2,(void *)(iVar2 - iVar1));
  return;
}

