/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::~Controls
 * Entry: 00478f24
 * Naming: semantic
 */


/* dice::bf::menu::Controls::~Controls() */

void __thiscall dice::bf::menu::Controls::~Controls(Controls *this)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR__Controls_0092b148;
  __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EED2Ev
            (lVar1 + 0x1418);
  __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EED2Ev
            (lVar1 + 0x140c);
  ___cxa_vec_cleanup(lVar1 + 0xd84,0x54,0xc,std::string::~string);
  ___cxa_vec_cleanup(lVar1 + 0x9a0,0x53,0xc,std::wstring::~wstring);
  ___cxa_vec_cleanup(lVar1 + 0x464,0x54,0xc,std::string::~string);
  ___cxa_vec_cleanup(lVar1 + 0x80,0x53,0xc,std::wstring::~wstring);
  std::string::~string((string *)(this + 0x5c));
  std::string::~string((string *)(this + 0x50));
  std::string::~string((string *)(this + 0x44));
  std::string::~string((string *)(this + 0x38));
  std::wstring::~wstring((wstring *)(this + 0x28));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


