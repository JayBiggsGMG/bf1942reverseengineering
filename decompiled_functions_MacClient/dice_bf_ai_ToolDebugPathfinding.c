/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::ToolDebugPathfinding
 * Entry: 0060b1a8
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::ToolDebugPathfinding() */

void __thiscall dice::bf::ai::ToolDebugPathfinding::ToolDebugPathfinding(ToolDebugPathfinding *this)

{
  Timer *this_00;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966b70;
  *(undefined **)this = &DAT_00968dc8;
  *(undefined ***)this = &PTR_addRef_00941ddc;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x18] = (ToolDebugPathfinding)0x0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  this_00 = operator_new(0x2c);
  if (this_00 != (Timer *)0x0) {
    Timer::Timer(this_00);
  }
  *(Timer **)(this + 100) = this_00;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x78) = 0.0;
  return;
}


