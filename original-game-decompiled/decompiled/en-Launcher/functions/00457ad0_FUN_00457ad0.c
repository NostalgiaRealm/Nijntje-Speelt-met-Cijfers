
/* ==== FUN_00457ad0 @ 00457ad0 ==== 
 * signature: undefined __register FUN_00457ad0(int param_1)
 * body: 00457ad0-00457b0c
 */

void FUN_00457ad0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int extraout_EDX;
  
  if (*(char *)(param_1 + 4) != '\0') {
    uVar2 = FUN_004579a4(param_1);
    uVar3 = uVar2 - *(uint *)(param_1 + 8);
    uVar1 = *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x10) = uVar3 + *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x14) =
         ((extraout_EDX - *(int *)(param_1 + 0xc)) - (uint)(uVar2 < *(uint *)(param_1 + 8))) +
         *(int *)(param_1 + 0x14) + (uint)CARRY4(uVar3,uVar1);
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}


