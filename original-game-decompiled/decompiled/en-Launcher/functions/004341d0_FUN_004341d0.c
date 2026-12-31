
/* ==== FUN_004341d0 @ 004341d0 ==== 
 * signature: undefined __register FUN_004341d0(int * param_1)
 * body: 004341d0-004341f9
 */

void FUN_004341d0(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0xc))();
  *in_FS_OFFSET = uStack_20;
  FUN_00434213();
  return;
}


