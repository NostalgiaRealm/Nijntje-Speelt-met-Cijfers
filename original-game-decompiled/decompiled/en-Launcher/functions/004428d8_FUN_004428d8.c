
/* ==== FUN_004428d8 @ 004428d8 ==== 
 * signature: undefined4 __register FUN_004428d8(int param_1)
 * body: 004428d8-004428e6
 */

undefined4 FUN_004428d8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  uVar1 = FUN_0041d974();
  return uVar1;
}


