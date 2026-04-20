/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::releaseData
 * Entry: 00220ba4
 * Naming: semantic
 */


/* dice::mills::pc::Sample::releaseData() */

void __thiscall dice::mills::pc::Sample::releaseData(Sample *this)

{
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return;
}


