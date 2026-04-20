/*
 * Program: Battlefield 1942
 * Function: std::istringstream::~istringstream
 * Entry: 00801a08
 * Naming: semantic
 */


/* std::istringstream::~istringstream() */

void __thiscall std::istringstream::~istringstream(istringstream *this)

{
  undefined *puVar1;
  
  *(undefined ***)this = &PTR__istringstream_009672ec;
  *(undefined ***)(this + 0x40) = &PTR__istringstream_00967300;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00966ac8;
  string::~string((string *)(this + 0x34));
  *(undefined ***)(this + 8) = &PTR__streambuf_00966b08;
  locale::~locale((locale *)(this + 0x24));
  puVar1 = PTR_PTR_00967334;
  *(undefined **)this = PTR_PTR_00967334;
  *(undefined **)(this + *(int *)(puVar1 + -0xc)) = PTR_PTR_00967338;
  *(undefined ***)(this + 0x40) = &PTR__ios_00966b48;
  ios_base::~ios_base((ios_base *)(this + 0x40));
  return;
}


