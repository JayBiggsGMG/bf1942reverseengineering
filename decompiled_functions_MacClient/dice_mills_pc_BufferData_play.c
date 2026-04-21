/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::play
 * Entry: 0021df40
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::play(dice::bf::Voice*) */

undefined8 __thiscall dice::mills::pc::BufferData::play(BufferData *this,Voice *param_1)

{
  undefined1 auStack_20 [32];
  
  if (param_1 == (Voice *)0x0) {
    this[0x45] = (BufferData)0x1;
  }
  else {
    (**(code **)**(undefined4 **)(param_1 + 0xc))
              (*(undefined4 **)(param_1 + 0xc),&_IID_IDirectSoundBuffer8,(longlong)(int)this + 8);
    this[0xc] = *(BufferData *)(param_1 + 4);
    this[0xd] = (BufferData)0x1;
    this[0x44] = (BufferData)0x0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x4c] = (BufferData)0x0;
    this[0x4d] = (BufferData)0x0;
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x10);
    (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8),auStack_20);
    (**(code **)(*(int *)this + 0x54))((longlong)(int)this);
    restart(this);
  }
  return 1;
}


