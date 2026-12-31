
/* ==== FUN_0042c9a4 @ 0042c9a4 ==== 
 * signature: undefined4 __register FUN_0042c9a4(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0042c9a4-0042ca09
 */

undefined4 FUN_0042c9a4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined4 uVar3;
  
  uVar3 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
    iVar1 = FUN_00423cb8(*(int *)(param_1 + 0x168));
    if (iVar1 < 1) {
      return uVar3;
    }
    iVar1 = FUN_00423cd0(*(int *)(param_1 + 0x168));
    if (iVar1 < 1) {
      return uVar3;
    }
  }
  if ((*(char *)(param_1 + 0x5b) == '\0') || ((byte)(*(char *)(param_1 + 0x5b) - 3U) < 2)) {
    uVar2 = FUN_00423cb8(*(int *)(param_1 + 0x168));
    *param_2 = uVar2;
  }
  if (*(byte *)(param_1 + 0x5b) < 3) {
    uVar2 = FUN_00423cd0(*(int *)(param_1 + 0x168));
    *param_3 = uVar2;
  }
  return uVar3;
}


