// Original: readFile
// Cleaned: readFile
// Address: 0x08425610


/* dice::ref2::io::FileManager::readFile(std::string const&, void*, unsigned int, unsigned int&) */

undefined1 __thiscall
dice::ref2::io::FileManager::readFile
          (FileManager *this,string *param_1,void *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(this + 0x14) + 0x20))
                    (*(int **)(this + 0x14),param_1,param_2,param_3,param_4);
  return uVar1;
}

