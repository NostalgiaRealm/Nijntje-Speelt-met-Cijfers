
/* ==== FUN_0043abc8 @ 0043abc8 ==== 
 * signature: undefined __register FUN_0043abc8(int param_1)
 * body: 0043abc8-0043ac0e
 */

void FUN_0043abc8(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c));
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0043ac16;
  pcStack_28 = (code *)0x43ac09;
  FUN_00435668();
  pcStack_28 = (code *)0x43ac0e;
  FUN_00424a28();
  return;
}


