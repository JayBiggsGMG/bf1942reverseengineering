/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::start
 * Entry: 00219e70
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::start(__bool8) */

void __thiscall dice::ref2::tool::ToolBenchmark::start(ToolBenchmark *this,ToolBenchmark param_2)

{
  double dVar1;
  
  this[10] = param_2;
  if (*(int *)(this + 0x24) != 0) {
    if (this[9] != (ToolBenchmark)0x0) {
      (**(code **)(*(int *)this + 0x40))();
      *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
    }
    this[9] = (ToolBenchmark)0x1;
    (**(code **)(**(int **)(this + 0x24) + 0x34))
              (*(int **)(this + 0x24),*(undefined4 *)(this + 0x28),1);
    dVar1 = (double)(**(code **)**(undefined4 **)(this + 0x24))();
    *(float *)(this + 0x14) = (float)dVar1;
    *(float *)(this + 0x34) = -999999.0;
    *(float *)(this + 0x38) = 999999.0;
    *(float *)(this + 0x3c) = 0.0;
  }
  return;
}


