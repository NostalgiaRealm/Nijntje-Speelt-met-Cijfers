
/* ==== FUN_00471b74 @ 00471b74 ==== 
 * signature: undefined __register FUN_00471b74(int param_1, char param_2)
 * body: 00471b74-00471c06
 */

void FUN_00471b74(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_EDX;
  
  if (param_2 == *(char *)(param_1 + 0x80)) {
    return;
  }
  if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 1;
    if (*(int *)(param_1 + 0x84) == 0) {
      return;
    }
    iVar1 = FUN_00472778(*(int *)(param_1 + 0x84));
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
    uVar2 = FUN_0046d1ac(*(int *)(param_1 + 100));
    uVar3 = FUN_004727e8(*(int *)(param_1 + 0x84),0);
    *(uint *)(param_1 + 0x88) = uVar3 + uVar2;
    *(uint *)(param_1 + 0x8c) = ((int)uVar3 >> 0x1f) + extraout_EDX + (uint)CARRY4(uVar3,uVar2);
    *(uint *)(param_1 + 0x90) = uVar2;
    *(int *)(param_1 + 0x94) = extraout_EDX;
  }
  *(char *)(param_1 + 0x80) = param_2;
  return;
}


