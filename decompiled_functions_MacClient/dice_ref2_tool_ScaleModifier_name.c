/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::name
 * Entry: 001e0fa8
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::name() */

char * __thiscall dice::ref2::tool::ScaleModifier::name(ScaleModifier *this)

{
  char *pcVar1;
  
  pcVar1 = "Scale (individual)";
  if (this[0x6e] != (ScaleModifier)0x0) {
    pcVar1 = "Scale (group)";
  }
  return pcVar1;
}


