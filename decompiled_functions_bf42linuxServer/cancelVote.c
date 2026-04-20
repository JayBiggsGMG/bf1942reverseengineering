// Original: cancelVote
// Cleaned: cancelVote
// Address: 0x08164E80


/* dice::bf::Vote::cancelVote() */

void __thiscall dice::bf::Vote::cancelVote(Vote *this)

{
  void *__dest;
  void *__src;
  
  __dest = *(void **)(this + 0x20);
  __src = *(void **)(this + 0x24);
  *(undefined4 *)(this + 4) = 0;
  *this = (Vote)0x0;
  memmove(__dest,__src,0);
  *(uint *)(this + 0x24) = *(int *)(this + 0x24) - ((int)__src - (int)__dest & 0xfffffffcU);
  this[0x2c] = (Vote)0x0;
  return;
}

