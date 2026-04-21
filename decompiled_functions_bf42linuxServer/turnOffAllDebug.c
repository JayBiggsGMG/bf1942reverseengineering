// Original: turnOffAllDebug
// Cleaned: turnOffAllDebug
// Address: 0x08361E50


/* dice::ref2::turnOffAllDebug(int) */

void dice::ref2::turnOffAllDebug(int param_1)

{
  *(undefined1 *)((int)&debugOn + param_1) = 0;
  Hash<std::string,std::string,dice::ref2::StringHashFunc>::clear
            ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
             (&debugModules + param_1 * 3));
  return;
}

