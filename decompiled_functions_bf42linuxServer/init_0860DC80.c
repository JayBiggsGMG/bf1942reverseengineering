// Original: init
// Cleaned: init
// Address: 0x0860DC80


/* dice::bf::ai::TaskStrategicPlayerMapSearch::init(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos
   const&, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos*, int, int*, dice::bf::ai::MapPos
   const&, dice::bf::ai::MapPos const&, float) */

int __thiscall
dice::bf::ai::TaskStrategicPlayerMapSearch::init
          (TaskStrategicPlayerMapSearch *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000024;
  int in_stack_00000028;
  
  *(char **)(this + 0xc) = "TaskStrategicPlayerMapSearch";
  *(EVP_PKEY_CTX **)(this + 0x48) = ctx;
  *(undefined4 *)(this + 0x30) = *in_stack_0000000c;
  *(undefined4 *)(this + 0x34) = in_stack_0000000c[1];
  *(undefined4 *)(this + 0x38) = in_stack_0000000c[2];
  *(undefined4 *)(this + 0x3c) = *in_stack_00000010;
  *(undefined4 *)(this + 0x40) = in_stack_00000010[1];
  *(undefined4 *)(this + 0x44) = in_stack_00000010[2];
  *(undefined4 *)(this + 0x158) = in_stack_00000014;
  *(undefined4 *)(this + 0x15c) = in_stack_00000018;
  *(undefined4 *)(this + 0x154) = in_stack_0000001c;
  *(undefined4 *)(this + 0x160) = *in_stack_00000020;
  *(undefined4 *)(this + 0x164) = in_stack_00000020[1];
  *(undefined4 *)(this + 0x168) = in_stack_00000020[2];
  *(undefined4 *)(this + 0x16c) = *in_stack_00000024;
  *(undefined4 *)(this + 0x170) = in_stack_00000024[1];
  *(undefined4 *)(this + 0x174) = in_stack_00000024[2];
  *(int *)(this + 0x178) = in_stack_00000028;
  return in_stack_00000028;
}

