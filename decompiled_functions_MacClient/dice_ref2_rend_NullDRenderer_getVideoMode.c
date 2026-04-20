/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::getVideoMode
 * Entry: 002452b0
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::getVideoMode() */

undefined * dice::ref2::rend::NullDRenderer::getVideoMode(void)

{
  if (DAT_009af498 == '\0') {
    DAT_009af498 = '\x01';
    DAT_009af490 = 0;
    DAT_009af494 = 0;
  }
  return &DAT_009af484;
}


