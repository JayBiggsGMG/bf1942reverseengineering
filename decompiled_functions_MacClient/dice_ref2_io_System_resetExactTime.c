/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::System::resetExactTime
 * Entry: 002be178
 * Naming: semantic
 */


/* dice::ref2::io::System::resetExactTime() */

void dice::ref2::io::System::resetExactTime(void)

{
  _QueryPerformanceCounter(&starttid);
  _QueryPerformanceFrequency(&waitticks);
  return;
}


