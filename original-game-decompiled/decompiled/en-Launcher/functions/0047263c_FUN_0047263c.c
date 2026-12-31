
/* ==== FUN_0047263c @ 0047263c ==== 
 * signature: undefined __register FUN_0047263c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0047263c-004726da
 */

void FUN_0047263c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  *(undefined1 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xf4) = param_2;
  *(undefined4 *)(param_1 + 0xf8) = param_3;
  *(undefined4 *)(param_1 + 0x108) = param_4;
  *(undefined4 *)(param_1 + 0x10c) = param_5;
  iVar1 = FUN_0046d1ac(*(int *)(param_1 + 100));
  *(int *)(param_1 + 0x100) = iVar1;
  *(undefined4 *)(param_1 + 0x104) = extraout_EDX;
  if (*(int *)(param_1 + 0x10c) == *(int *)(param_1 + 0x104)) {
    if (*(uint *)(param_1 + 0x100) <= *(uint *)(param_1 + 0x108)) goto LAB_004726c5;
  }
  else if (*(int *)(param_1 + 0x104) <= *(int *)(param_1 + 0x10c)) goto LAB_004726c5;
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x104);
LAB_004726c5:
  *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  *(undefined1 *)(param_1 + 0x110) = 1;
  return;
}


