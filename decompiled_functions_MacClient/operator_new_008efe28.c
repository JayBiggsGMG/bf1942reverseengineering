/*
 * Program: Battlefield 1942
 * Function: operator.new[]
 * Entry: 008efe28
 * Naming: semantic
 */


/* operator new[](unsigned long, std::nothrow_t const&) */

void * operator_new__(ulong param_1,nothrow_t *param_2)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1,param_2);
  return pvVar1;
}


