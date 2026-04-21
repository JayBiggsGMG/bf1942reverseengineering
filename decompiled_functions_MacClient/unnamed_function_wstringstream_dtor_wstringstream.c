/*
 * Program: Battlefield 1942
 * Function: std::wstringstream::~wstringstream
 * Entry: 008a43d8
 * Naming: semantic
 */


/* std::wstringstream::~wstringstream() */

void __thiscall std::wstringstream::~wstringstream(wstringstream *this)

{
  *(undefined ***)this = &PTR__wstringstream_0096f8ec;
  *(undefined ***)(this + 0x44) = &PTR__wstringstream_0096f914;
  *(undefined ***)(this + 8) = &PTR__wstringstream_0096f900;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_0096f9d8;
  wstring::~wstring((wstring *)(this + 0x38));
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_0096fa18;
  locale::~locale((locale *)(this + 0x28));
  *(undefined **)this = PTR_PTR_0096f9ac;
  *(undefined **)(this + *(int *)(*(int *)this + -0xc)) = PTR_PTR_0096f9c0;
  *(undefined **)(this + 8) = PTR_PTR_0096f9c4;
  *(undefined **)(this + 8) = PTR_PTR_0096f9b8;
  *(undefined **)(this + *(int *)(*(int *)(this + 8) + -0xc) + 8) = PTR_PTR_0096f9bc;
  *(undefined **)this = PTR_PTR_0096f9b0;
  *(undefined **)(this + *(int *)(*(int *)this + -0xc)) = PTR_PTR_0096f9b4;
  *(undefined ***)(this + 0x44) = &PTR__wios_0096fa58;
  ios_base::~ios_base((ios_base *)(this + 0x44));
  return;
}


