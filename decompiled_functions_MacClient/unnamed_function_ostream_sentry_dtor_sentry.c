/*
 * Program: Battlefield 1942
 * Function: std::ostream::sentry::~sentry
 * Entry: 007f2698
 * Naming: semantic
 */


/* std::ostream::sentry::~sentry() */

void __thiscall std::ostream::sentry::~sentry(sentry *this)

{
  ostream *this_00;
  
  this_00 = *(ostream **)(this + 4);
  if (((((byte)this_00[*(int *)(*(int *)this_00 + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0x30) & 0x2000) != 0)) &&
     (this[1] == (sentry)0x0)) {
    flush(this_00);
  }
  return;
}


