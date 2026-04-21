// Original: init
// Cleaned: init
// Address: 0x0860DDB0


/* dice::bf::ai::TaskGetStrategicCellInfoNo::init(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&, float, int*) */

int __thiscall
dice::bf::ai::TaskGetStrategicCellInfoNo::init(TaskGetStrategicCellInfoNo *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *in_stack_0000000c;
  int in_stack_00000010;
  undefined4 *in_stack_00000014;
  
  *(char **)(this + 0xc) = "TaskGetStrategicCellInfoNo";
  *(undefined4 *)(this + 0x30) = *in_stack_0000000c;
  *(undefined4 *)(this + 0x34) = in_stack_0000000c[1];
  *(undefined4 *)(this + 0x38) = in_stack_0000000c[2];
  *(EVP_PKEY_CTX **)(this + 0x3c) = ctx;
  *(undefined4 **)(this + 0x1bc) = in_stack_00000014;
  *in_stack_00000014 = 0xffffffff;
  *(int *)(this + 0x1c8) = in_stack_00000010;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c0) = 0xffffffff;
  return in_stack_00000010;
}

