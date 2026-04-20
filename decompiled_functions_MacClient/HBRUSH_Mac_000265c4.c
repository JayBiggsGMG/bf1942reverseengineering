/*
 * Program: Battlefield 1942
 * Function: HBRUSH_Mac::HBRUSH_Mac
 * Entry: 000265c4
 * Naming: semantic
 */


/* HBRUSH_Mac::HBRUSH_Mac(Pattern*, RGBColor*) */

void __thiscall HBRUSH_Mac::HBRUSH_Mac(HBRUSH_Mac *this,Pattern *param_1,RGBColor *param_2)

{
  HGDIOBJ_Mac::HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  *(undefined ***)this = &PTR_SelectObject_008f2350;
  *(undefined8 *)(this + 8) = *(undefined8 *)param_1;
  *(undefined2 *)(this + 0x10) = *(undefined2 *)param_2;
  *(undefined2 *)(this + 0x12) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(this + 0x14) = *(undefined2 *)(param_2 + 4);
  return;
}


