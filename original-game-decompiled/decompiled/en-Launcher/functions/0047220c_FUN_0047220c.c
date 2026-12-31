
/* ==== FUN_0047220c @ 0047220c ==== 
 * signature: undefined __register FUN_0047220c(int param_1, undefined4 param_2, undefined4 param_3, char param_4, char param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 0047220c-004722f2
 */

void FUN_0047220c(int param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  *(undefined1 *)(param_1 + 0xea) = 0;
  if (param_4 == '\0' && param_5 == '\0') goto LAB_004722e5;
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = param_3;
  *(undefined4 *)(param_1 + 0xbc) = param_9;
  *(undefined4 *)(param_1 + 0xc0) = param_8;
  *(char *)(param_1 + 0xe8) = param_5;
  *(char *)(param_1 + 0xe9) = param_4;
  *(undefined4 *)(param_1 + 200) = param_6;
  *(undefined4 *)(param_1 + 0xcc) = param_7;
  iVar1 = FUN_0046d1ac(*(int *)(param_1 + 100));
  *(int *)(param_1 + 0xe0) = iVar1;
  *(undefined4 *)(param_1 + 0xe4) = extraout_EDX;
  if (*(int *)(param_1 + 0xcc) == *(int *)(param_1 + 0xe4)) {
    if (*(uint *)(param_1 + 200) < *(uint *)(param_1 + 0xe0)) {
LAB_004722c3:
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xe4);
    }
  }
  else if (*(int *)(param_1 + 0xcc) < *(int *)(param_1 + 0xe4)) goto LAB_004722c3;
  *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
LAB_004722e5:
  *(undefined1 *)(param_1 + 0xea) = 1;
  return;
}


