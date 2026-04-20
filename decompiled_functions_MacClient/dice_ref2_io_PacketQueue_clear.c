/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketQueue::clear
 * Entry: 0027ca38
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0027ca50) */
/* WARNING: Removing unreachable block (ram,0x0027ca78) */
/* WARNING: Removing unreachable block (ram,0x0027ca5c) */
/* WARNING: Removing unreachable block (ram,0x0027ca84) */
/* dice::ref2::io::PacketQueue::clear() */

void __thiscall dice::ref2::io::PacketQueue::clear(PacketQueue *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  return;
}


