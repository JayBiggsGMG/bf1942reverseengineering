/*
 * Program: Battlefield 1942
 * Function: std::ifstream::~ifstream
 * Entry: 008c7650
 * Naming: semantic
 */


/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  *(undefined ***)this = &PTR__ifstream_0097196c;
  *(undefined ***)(this + 0x5c) = &PTR__ifstream_00971980;
  *(undefined ***)(this + 8) = &PTR__filebuf_0096e1ec;
  Metrowerks::c_filebuf<char,std::char_traits<char>>::~c_filebuf
            ((c_filebuf<char,std::char_traits<char>> *)(this + 8));
  puVar2 = PTR_PTR_009719b8;
  puVar1 = PTR_PTR_009719b4;
  *(undefined **)this = PTR_PTR_009719b4;
  *(undefined **)(this + *(int *)(puVar1 + -0xc)) = puVar2;
  *(undefined ***)(this + 0x5c) = &PTR__ios_00966b48;
  ios_base::~ios_base((ios_base *)(this + 0x5c));
  operator_delete(this);
  return;
}


