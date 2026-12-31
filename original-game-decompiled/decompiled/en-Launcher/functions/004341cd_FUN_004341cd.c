
/* ==== FUN_004341cd @ 004341cd ==== 
 * signature: undefined __register FUN_004341cd(int * param_1)
 * body: 004341cd-004341cf
 */

void FUN_004341cd(int *param_1)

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


