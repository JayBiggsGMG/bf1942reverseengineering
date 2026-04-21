/*
 * Program: Battlefield 1942
 * Function: std::stringstream::str
 * Entry: 0082050c
 * Naming: semantic
 */


/* std::stringstream::str() const */

void std::stringstream::str(void)

{
  stringstream *in_r4;
  
  rdbuf(in_r4);
  stringbuf::str();
  return;
}


