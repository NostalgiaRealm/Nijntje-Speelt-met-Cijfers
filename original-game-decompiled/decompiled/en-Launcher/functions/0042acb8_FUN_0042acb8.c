
/* ==== FUN_0042acb8 @ 0042acb8 ==== 
 * signature: undefined __register FUN_0042acb8(int * param_1)
 * body: 0042acb8-0042ace1
 */

void FUN_0042acb8(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x30))();
  *in_FS_OFFSET = uStack_20;
  FUN_0042acfb();
  return;
}


