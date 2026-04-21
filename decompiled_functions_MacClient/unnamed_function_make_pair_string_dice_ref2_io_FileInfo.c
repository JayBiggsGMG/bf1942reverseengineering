/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,dice::ref2::io::FileInfo>
 * Entry: 00851658
 * Naming: semantic
 */


/* std::pair<std::string, dice::ref2::io::FileInfo> std::make_pair<std::string,
   dice::ref2::io::FileInfo>(dice::ref2::io::FileInfo, std::pair<std::string,
   dice::ref2::io::FileInfo>) */

void std::make_pair<std::string,dice::ref2::io::FileInfo>
               (string *param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  
  string::string(param_1,param_2);
  string::string(param_1 + 0xc,param_3);
  param_1[0x18] = param_3[0xc];
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x10);
  uVar1 = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


