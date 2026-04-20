/*
 * Program: Battlefield 1942
 * Function: dice::bf::Voice::~Voice
 * Entry: 003cfdec
 * Naming: semantic
 */


/* dice::bf::Voice::~Voice() */

void __thiscall dice::bf::Voice::~Voice(Voice *this)

{
  int *local_20 [8];
  
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 0x48))();
    (**(code **)**(undefined4 **)(this + 0xc))
              (*(undefined4 **)(this + 0xc),&_IID_IDirectSound3DBuffer,local_20);
    if (local_20[0] != (int *)0x0) {
      (**(code **)(*local_20[0] + 8))();
    }
    (**(code **)(**(int **)(this + 0xc) + 8))();
    *(undefined4 *)(this + 0xc) = 0;
  }
  return;
}


