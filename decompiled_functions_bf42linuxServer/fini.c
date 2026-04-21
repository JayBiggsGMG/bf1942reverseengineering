// Original: _fini
// Cleaned: fini
// Address: 0x08663F30


void _fini(void)

{
  __do_global_dtors_aux();
  return;
}

