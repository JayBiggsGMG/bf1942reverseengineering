// Original: init
// Cleaned: init
// Address: 0x0860D980


/* dice::bf::ai::TaskAStarStrategicSearch::init(dice::bf::ai::AStarType*, dice::bf::ai::MapPos*,
   int, int*, int*) */

int __thiscall
dice::bf::ai::TaskAStarStrategicSearch::init(TaskAStarStrategicSearch *this,EVP_PKEY_CTX *ctx)

{
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  *(EVP_PKEY_CTX **)(this + 0x34) = ctx;
  *(undefined4 *)(this + 0x3c) = in_stack_0000000c;
  *(undefined4 *)(this + 0x44) = in_stack_00000010;
  this[0x30] = (TaskAStarStrategicSearch)0x0;
  *(undefined4 *)(this + 0x38) = in_stack_00000014;
  *(char **)(this + 0xc) = "TaskAStarStrategicSearch";
  *(undefined4 *)(this + 0x40) = in_stack_00000018;
  *(undefined4 *)(this + 0x2c) = 2;
  return (int)this;
}

