// Original: writeBytes<unsigned_short>
// Cleaned: unsigned::short
// Address: 0x083C56D0


/* void dice::ref2::io::writeBytes<unsigned short>(dice::ref2::io::IStream*, std::vector<unsigned
   short, std::allocator<unsigned short> > const&) */

void dice::ref2::io::writeBytes<unsigned_short>(IStream *param_1,vector *param_2)

{
  void *__buf;
  size_t in_stack_fffffe9c;
  
  __buf = (void *)(*(int *)(param_2 + 4) - *(int *)param_2 >> 1);
  write((int)param_1,__buf,in_stack_fffffe9c);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,*(undefined4 *)param_2,(int)__buf * 2);
  return;
}

