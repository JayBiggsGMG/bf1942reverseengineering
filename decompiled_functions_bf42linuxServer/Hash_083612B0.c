// Original: ~Hash
// Cleaned: Hash
// Address: 0x083612B0


/* dice::ref2::Hash<std::string, std::string, dice::ref2::StringHashFunc>::~Hash() */

void __thiscall
dice::ref2::Hash<std::string,std::string,dice::ref2::StringHashFunc>::~Hash
          (Hash<std::string,std::string,dice::ref2::StringHashFunc> *this)

{
  clear(this);
  if (*(void **)this == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)this);
  return;
}

