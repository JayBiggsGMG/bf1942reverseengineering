/*
 * Program: Battlefield 1942
 * Function: std::wiostream::~wiostream
 * Entry: 008a4960
 * Naming: semantic
 */


/* std::wiostream::~wiostream() */

void __thiscall std::wiostream::~wiostream(wiostream *this)

{
  *(undefined ***)this = &PTR__wiostream_0096fa6c;
  *(undefined ***)(this + 0xc) = &PTR__wiostream_0096fa94;
  *(undefined ***)(this + 8) = &PTR__wiostream_0096fa80;
  *(undefined **)(this + 8) = PTR_PTR_0096fad4;
  *(undefined **)(this + *(int *)(*(int *)(this + 8) + -0xc) + 8) = PTR_PTR_0096fad8;
  *(undefined **)this = PTR_PTR_0096facc;
  *(undefined **)(this + *(int *)(*(int *)this + -0xc)) = PTR_PTR_0096fad0;
  *(undefined ***)(this + 0xc) = &PTR__wios_0096fa58;
  ios_base::~ios_base((ios_base *)(this + 0xc));
  operator_delete(this);
  return;
}


