// Original: getLevelNameFromId
// Cleaned: getLevelNameFromId
// Address: 0x080C6120


/* WARNING: Removing unreachable block (ram,0x080c61a3) */
/* WARNING: Removing unreachable block (ram,0x080c61b0) */
/* dice::bf::Setup::getLevelNameFromId(unsigned int) */

uint dice::bf::Setup::getLevelNameFromId(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 *local_34;
  undefined4 *local_2c [7];
  
  uVar2 = 0;
  local_2c[0] = *(undefined4 **)(in_stack_00000008 + 0x180);
  for (puVar1 = (undefined4 *)*local_2c[0]; puVar1 != local_2c[0]; puVar1 = (undefined4 *)*puVar1) {
    uVar2 = uVar2 + 1;
  }
  if (in_stack_0000000c < uVar2) {
    local_2c[0] = (undefined4 *)*local_2c[0];
    local_34 = local_2c[0];
    if (in_stack_0000000c != 0) {
      while (in_stack_0000000c = in_stack_0000000c - 1, in_stack_0000000c != 0xffffffff) {
        local_34 = (undefined4 *)*local_34;
      }
    }
    std::string::string((string *)param_1,(string *)(local_34 + 2));
  }
  else {
    std::string::string((string *)param_1,"",(allocator *)local_2c);
  }
  return param_1;
}

