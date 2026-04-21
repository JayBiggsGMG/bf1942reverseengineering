/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::firstStream
 * Entry: 005262f0
 * Naming: semantic
 */


/* dice::meme::IStream::firstStream() */

void __thiscall dice::meme::IStream::firstStream(IStream *this)

{
  if (*(IStream **)(this + 4) != this) {
    firstStream(*(IStream **)(this + 4));
  }
  return;
}


