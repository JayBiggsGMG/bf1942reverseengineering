/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::getAsString
 * Entry: 0020f488
 * Naming: semantic
 */


/* dice::ref2::tool::getAsString(dice::ref2::io::IMemStream*) */

void __thiscall dice::ref2::tool::getAsString(tool *this,IMemStream *param_1)

{
  int iVar1;
  char *pcVar2;
  string local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  if (iVar1 == 0) {
    std::string::string((string *)this,"");
  }
  else {
    pcVar2 = (char *)(**(code **)(*(int *)param_1 + 0x34))(param_1);
    std::string::string(&local_20,pcVar2);
    iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
    if (((ulonglong)(byte)local_20 << 0x20) >> 0x27 == 0) {
      local_18 = auStack_1f;
    }
    local_18[iVar1] = 0;
    std::string::string((string *)this,&local_20);
    std::string::~string(&local_20);
  }
  return;
}


