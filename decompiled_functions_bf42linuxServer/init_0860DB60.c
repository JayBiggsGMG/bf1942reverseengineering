// Original: init
// Cleaned: init
// Address: 0x0860DB60


/* dice::bf::ai::TaskPlayerMapSearch::init(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, dice::bf::ai::MapPos*, int, int*, int*) */

int __thiscall dice::bf::ai::TaskPlayerMapSearch::init(TaskPlayerMapSearch *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  
  *(char **)(this + 0xc) = "TaskPlayerMapSearch";
  *(EVP_PKEY_CTX **)(this + 0x48) = ctx;
  *(undefined4 *)(this + 0x30) = *in_stack_0000000c;
  *(undefined4 *)(this + 0x34) = in_stack_0000000c[1];
  *(undefined4 *)(this + 0x38) = in_stack_0000000c[2];
  *(undefined4 *)(this + 0x3c) = *in_stack_00000010;
  *(undefined4 *)(this + 0x40) = in_stack_00000010[1];
  *(undefined4 *)(this + 0x44) = in_stack_00000010[2];
  *(undefined4 *)(this + 0x158) = in_stack_00000018;
  *(undefined4 *)(this + 0x160) = in_stack_0000001c;
  *(undefined4 *)(this + 0x154) = in_stack_00000020;
  *(undefined4 *)(this + 0x164) = in_stack_00000014;
  *(int *)(this + 0x15c) = in_stack_00000024;
  return in_stack_00000024;
}

