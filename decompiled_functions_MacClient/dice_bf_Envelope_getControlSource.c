/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::getControlSource
 * Entry: 003d169c
 * Naming: semantic
 */


/* dice::bf::Envelope::getControlSource() */

void __thiscall dice::bf::Envelope::getControlSource(Envelope *this)

{
  ControlSources::getControlSource
            (*(ControlSources **)(this + 0x24),*(undefined4 *)(this + 0x1c),
             *(undefined4 *)(this + 0x20));
  return;
}


