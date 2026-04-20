/*
 * Program: Battlefield 1942
 * Function: operator.new
 * Entry: 008efe48
 * Naming: semantic
 */


/* operator new(unsigned long, std::nothrow_t const&) */

void * operator_new(ulong param_1,nothrow_t *param_2)

{
  void *pvVar1;
  undefined1 *local_80 [21];
  undefined1 **local_2c;
  
  local_2c = local_80;
  local_80[0] = (undefined1 *)register0x0000000c;
  pvVar1 = operator_new(param_1);
  return pvVar1;
}


