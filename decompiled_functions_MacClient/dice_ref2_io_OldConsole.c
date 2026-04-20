/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::OldConsole
 * Entry: 002912c8
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::OldConsole(__bool8) */

void __thiscall dice::ref2::io::OldConsole::OldConsole(OldConsole *this,char param_2)

{
  OldConsole *pOStack00000018;
  void *apvStack_20 [8];
  
  *(undefined ***)this = &PTR__OldConsole_0091ab18;
  pOStack00000018 = this;
  std::__deque_imp<std::string,std::allocator<std::string>,(__bool8)0>::__deque_imp
            ((__deque_imp<std::string,std::allocator<std::string>,(__bool8)0> *)(this + 4));
  *(undefined4 *)(pOStack00000018 + 0x1c) = 0x400;
  *(undefined4 *)(pOStack00000018 + 0x20) = 0;
  std::__deque_imp<std::string,std::allocator<std::string>,(__bool8)0>::__deque_imp
            ((__deque_imp<std::string,std::allocator<std::string>,(__bool8)0> *)
             (pOStack00000018 + 0x24));
  *(undefined4 *)(pOStack00000018 + 0x3c) = 10;
  *(undefined4 *)(pOStack00000018 + 0x140) = 0x4d;
  *(undefined4 *)(pOStack00000018 + 0x144) = 0;
  std::string::string((string *)(pOStack00000018 + 0x148),"> ");
  *(undefined4 *)(pOStack00000018 + 0x154) = 8;
  *(undefined4 *)(pOStack00000018 + 0x158) = 0;
  pOStack00000018[0x160] = (OldConsole)0x0;
  *(undefined4 *)(pOStack00000018 + 0x164) = 0;
  *(undefined4 *)(pOStack00000018 + 0x168) = 0;
  *(undefined4 *)(pOStack00000018 + 0x16c) = 0;
  *(undefined4 *)(pOStack00000018 + 0x170) = 0;
  *(undefined4 *)(pOStack00000018 + 0x174) = 0;
  *(undefined4 *)(pOStack00000018 + 0x178) = 0;
  *(undefined4 *)(pOStack00000018 + 0x17c) = 1;
  ___cxa_vec_ctor(pOStack00000018 + 0x180,0xc,0xc,std::string::string,std::string::~string);
  *(undefined4 *)(pOStack00000018 + 0x210) = 0;
  *(char **)(pOStack00000018 + 0x214) = "ork/Versions/A/Ink";
  pOStack00000018[0x218] = (OldConsole)0x0;
  *(undefined4 *)(pOStack00000018 + 0x21c) = 0;
  pOStack00000018[0x220] = (OldConsole)0x0;
  pOStack00000018[0x221] = (OldConsole)0x1;
  pOStack00000018[0x222] = (OldConsole)0x1;
  *(undefined4 *)(pOStack00000018 + 0x224) = 0;
  *(undefined4 *)(pOStack00000018 + 0x228) = 0;
  *(undefined4 *)(pOStack00000018 + 0x22c) = 0;
  *(undefined4 *)(pOStack00000018 + 0x230) = 0;
  ___cxa_vec_ctor(pOStack00000018 + 0x234,10,100,Level::Level,Level::~Level);
  *(OldConsole **)(pOStack00000018 + 0x61c) = pOStack00000018 + 0x234;
  *(undefined4 *)(pOStack00000018 + 0x620) = 0;
  pOStack00000018[0x624] = (OldConsole)0x0;
  *(undefined4 *)(pOStack00000018 + 0x628) = 0;
  *(undefined4 *)(pOStack00000018 + 0x62c) = 0;
  *(OldConsole **)(pOStack00000018 + 0x630) = pOStack00000018 + 0x62c;
  *(undefined4 *)(pOStack00000018 + 0x634) = 0;
  *(undefined4 *)(pOStack00000018 + 0x638) = 0;
  pOStack00000018[0x63c] = (OldConsole)0x0;
  pOStack00000018[0x40] = (OldConsole)0x0;
  if (param_2 == '\0') {
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::insert_one
              (apvStack_20);
  }
  return;
}


