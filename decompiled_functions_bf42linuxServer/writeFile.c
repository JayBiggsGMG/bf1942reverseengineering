// Original: writeFile
// Cleaned: writeFile
// Address: 0x084255E0


/* dice::ref2::io::FileManager::writeFile(std::string const&, void const*, unsigned int, bool) */

undefined1 __thiscall
dice::ref2::io::FileManager::writeFile
          (FileManager *this,string *param_1,void *param_2,uint param_3,bool param_4)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(this + 0x14) + 0x24))
                    (*(int **)(this + 0x14),param_1,param_2,param_3,param_4);
  return uVar1;
}

