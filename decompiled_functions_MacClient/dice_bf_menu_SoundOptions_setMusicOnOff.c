/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::setMusicOnOff
 * Entry: 0049f058
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::setMusicOnOff(int) */

void __thiscall dice::bf::menu::SoundOptions::setMusicOnOff(SoundOptions *this,int param_1)

{
  this[0x1c] = (SoundOptions)
               ((byte)((byte)((ulonglong)-(longlong)param_1 >> 0x18) | (byte)((uint)param_1 >> 0x18)
                      ) >> 7);
  *(undefined1 *)(bfMenu + 0x559) = 1;
  return;
}


