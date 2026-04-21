// Original: ~ActionBuffer
// Cleaned: ActionBuffer
// Address: 0x081195D0


/* dice::bf::ActionBuffer::~ActionBuffer() */

void __thiscall dice::bf::ActionBuffer::~ActionBuffer(ActionBuffer *this)

{
  clear(this,0);
  std::_List_base<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::clear
            ((_List_base<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>> *)
             this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0x20);
  return;
}

